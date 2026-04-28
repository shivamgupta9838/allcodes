# version_c_pain_score_regressor.py
"""
Version C - Predict pain_score (pain_scale) from watch data windows.

Usage:
  - Train: python version_c_pain_score_regressor.py
  - Predict from a single window CSV: import the script and call predict_from_window('my_window.csv')
Notes:
  - Expects combined_all_data_4hz (columns: ['bvp','eda','x','y','z','temperature','pain_scale','pain_type','person_id'])
  - If sklearn version doesn't accept mean_squared_error(squared=False), this script uses np.sqrt(MSE).
"""

import warnings
warnings.filterwarnings("ignore", category=RuntimeWarning)  # hide numeric warnings during feature calc

import os
import numpy as np
import pandas as pd
from sklearn.ensemble import RandomForestRegressor
from sklearn.preprocessing import LabelEncoder
from sklearn.model_selection import GroupShuffleSplit
from sklearn.metrics import mean_absolute_error, mean_squared_error
import joblib
from scipy.stats import iqr, skew, kurtosis
from sklearn.metrics import r2_score


# ---------- Config ----------
DATA_PATH = "all_watch_data_4hz.csv"  # <-- change to your file path
SAMPLE_RATE = 4            # samples per second (4 Hz dataset)
WINDOW_SECONDS = 4         # how many seconds per window (common for this dataset)
WINDOW_SAMPLES = int(SAMPLE_RATE * WINDOW_SECONDS)
RANDOM_STATE = 42
MODEL_OUT = "pain_scale_rf_rgr_C.joblib"
# ----------------------------

def safe_skew(arr):
    # return 0 if nearly-constant array to avoid catastrophic cancellation warnings
    if np.nanstd(arr) < 1e-8:
        return 0.0
    return float(skew(arr, nan_policy="omit"))

def safe_kurtosis(arr):
    if np.nanstd(arr) < 1e-8:
        return 0.0
    return float(kurtosis(arr, nan_policy="omit"))

def extract_features_from_window(df_window):
    """
    df_window: pandas DataFrame with columns: bvp, eda, x,y,z,temperature (pain_scale/pain_type/person_id may be present)
    Returns: dict of features for this window
    """
    feats = {}
    channels = ['bvp','eda','x','y','z','temperature']
    for ch in channels:
        if ch not in df_window.columns:
            feats.update({f"{ch}_mean": np.nan, f"{ch}_std": np.nan, f"{ch}_min": np.nan, f"{ch}_max": np.nan,
                          f"{ch}_median": np.nan, f"{ch}_iqr": np.nan, f"{ch}_skew": np.nan, f"{ch}_kurt": np.nan})
            continue
        arr = df_window[ch].to_numpy(dtype=float)
        arr = arr[~np.isnan(arr)]
        if arr.size == 0:
            feats.update({f"{ch}_mean": np.nan, f"{ch}_std": np.nan, f"{ch}_min": np.nan, f"{ch}_max": np.nan,
                          f"{ch}_median": np.nan, f"{ch}_iqr": np.nan, f"{ch}_skew": np.nan, f"{ch}_kurt": np.nan})
            continue
        feats[f"{ch}_mean"] = float(np.mean(arr))
        feats[f"{ch}_std"] = float(np.std(arr))
        feats[f"{ch}_min"] = float(np.min(arr))
        feats[f"{ch}_max"] = float(np.max(arr))
        feats[f"{ch}_median"] = float(np.median(arr))
        feats[f"{ch}_iqr"] = float(iqr(arr))
        feats[f"{ch}_skew"] = safe_skew(arr)
        feats[f"{ch}_kurt"] = safe_kurtosis(arr)
    return feats

def build_window_features(df, sample_rate=SAMPLE_RATE, window_samples=WINDOW_SAMPLES, stride=None):
    """
    Build non-overlapping window features per subject_id.
    If stride is None -> non-overlapping windows of size window_samples.
    Returns DataFrame of features + pain_scale (mean in window), pain_type (mode), person_id.
    """
    if stride is None:
        stride = window_samples

    feature_rows = []
    # ensure rows are grouped by person_id ordering (dataset appears sequential)
    for person_id, grp in df.groupby('person_id', sort=False):
        grp = grp.reset_index(drop=True)
        n = len(grp)
        start = 0
        while start + window_samples <= n:
            window = grp.iloc[start:start+window_samples]
            feats = extract_features_from_window(window)
            # label values for window: pain_scale averaged, pain_type mode
            feats['pain_scale'] = float(window['pain_scale'].dropna().mean()) if 'pain_scale' in window.columns else np.nan
            # pain_type mode safe:
            if 'pain_type' in window.columns:
                mode = window['pain_type'].mode()
                feats['pain_type'] = mode.iloc[0] if len(mode)>0 else np.nan
            else:
                feats['pain_type'] = np.nan
            feats['person_id'] = person_id
            feats['samples_in_window'] = window_samples
            feature_rows.append(feats)
            start += stride

    feat_df = pd.DataFrame.from_records(feature_rows)
    return feat_df

def prepare_data_for_regression(feat_df):
    # drop rows with NaN target
    feat_df = feat_df.dropna(subset=['pain_scale']).reset_index(drop=True)
    # encode pain_type as categorical numeric
    le = LabelEncoder()
    feat_df['pain_type_enc'] = le.fit_transform(feat_df['pain_type'].astype(str))
    # features columns
    excluded = ['pain_scale','person_id','pain_type']
    X_cols = [c for c in feat_df.columns if c not in excluded]
    X = feat_df[X_cols].fillna(0.0).to_numpy(dtype=float)
    y = feat_df['pain_scale'].to_numpy(dtype=float)
    groups = feat_df['person_id'].to_numpy(dtype=object)
    return X, y, groups, X_cols, le

def train_and_evaluate(X, y, groups):
    gss = GroupShuffleSplit(n_splits=1, test_size=0.2, random_state=RANDOM_STATE)
    train_idx, test_idx = next(gss.split(X, y, groups))
    X_train, X_test = X[train_idx], X[test_idx]
    y_train, y_test = y[train_idx], y[test_idx]

    # baseline: predict mean
    y_pred_baseline = np.full_like(y_test, fill_value=np.mean(y_train))
    baseline_mae = mean_absolute_error(y_test, y_pred_baseline)
    baseline_rmse = np.sqrt(mean_squared_error(y_test, y_pred_baseline))

    print(f"Baseline reg MAE: {baseline_mae:.4f}, RMSE: {baseline_rmse:.4f}")

    # model
    rgr = RandomForestRegressor(n_estimators=200, random_state=RANDOM_STATE, n_jobs=-1)
    rgr.fit(X_train, y_train)
    y_pred = rgr.predict(X_test)
    mae = mean_absolute_error(y_test, y_pred)
    rmse = np.sqrt(mean_squared_error(y_test, y_pred))

    print(f"RandomForestRegressor MAE: {mae:.4f}, RMSE: {rmse:.4f}")
    return rgr, (baseline_mae, baseline_rmse, mae, rmse), (X_train, X_test, y_train, y_test)

def save_model(model, filename=MODEL_OUT):
    joblib.dump(model, filename)
    print(f"Model saved to {filename}")

def load_model(path):
    return joblib.load(path)

def predict_from_window_file(model, label_encoder, X_cols, window_csv_path):
    """
    Accepts a CSV/txt file with the raw samples of a single window (same column names: bvp,eda,x,y,z,temperature[,pain_type...])
    Produces predicted pain_score.
    """
    df_window = pd.read_csv(window_csv_path)
    feats = extract_features_from_window(df_window)
    # pain_type may be provided; if so, encode; else use unknown -> set all zeros
    if 'pain_type' in df_window.columns:
        ptype = df_window['pain_type'].mode()
        ptype = ptype.iloc[0] if len(ptype)>0 else 'nan'
        try:
            feats['pain_type_enc'] = float(label_encoder.transform([str(ptype)])[0])
        except Exception:
            feats['pain_type_enc'] = 0.0
    else:
        feats['pain_type_enc'] = 0.0

    # Build input vector in same order as X_cols
    xarr = np.array([feats.get(c, 0.0) for c in X_cols], dtype=float).reshape(1, -1)
    pred = model.predict(xarr)[0]
    return float(pred)

# ----------------- Main flow -----------------
def main():
    print("Reading CSV...")
    df = pd.read_csv(DATA_PATH)
    print("Columns:", list(df.columns))
    print("Rows:", len(df))

    print("Building windows and extracting features...")
    feat_df = build_window_features(df, sample_rate=SAMPLE_RATE, window_samples=WINDOW_SAMPLES, stride=WINDOW_SAMPLES)
    print("Feature DataFrame shape:", feat_df.shape)
    if feat_df.shape[0] == 0:
        raise RuntimeError("No windows were created. Check WINDOW_SAMPLES and data length per subject.")

    X, y, groups, X_cols, le = prepare_data_for_regression(feat_df)
    print("Prepared dataset:", X.shape, "targets:", y.shape)

    model, metrics, splits = train_and_evaluate(X, y, groups)
    print("Metrics (baseline_mae, baseline_rmse, model_mae, model_rmse):", metrics)

    save_model((model, le, X_cols), MODEL_OUT)

    # Example: predict from first window (demo)
    print("Demo prediction on first window row features...")
    demo_x = X[0].reshape(1, -1)
    demo_pred = model.predict(demo_x)[0]
    print("Demo predicted pain_scale:", float(demo_pred))

    

if __name__ == "__main__":
    main()
