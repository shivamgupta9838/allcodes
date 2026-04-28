"""
predict_dn4_classification.py
"""

import os
import re
import joblib
import warnings
warnings.filterwarnings("ignore")

import numpy as np
import pandas as pd

from sklearn.model_selection import train_test_split
from sklearn.impute import SimpleImputer
from sklearn.preprocessing import StandardScaler, OneHotEncoder
from sklearn.pipeline import Pipeline
from sklearn.feature_extraction.text import TfidfVectorizer
from sklearn.metrics import classification_report, confusion_matrix
from scipy.sparse import csr_matrix

# Preferred model
try:
    from xgboost import XGBClassifier
    has_xgb = True
except:
    from sklearn.linear_model import LogisticRegression
    has_xgb = False

# ---------------------
# Config
# ---------------------
CSV_PATH = "dataset.csv"
RANDOM_STATE = 42
TEST_SIZE = 0.2
TFIDF_MAX_FEATURES = 150
MODEL_OUTPUT_DIR = "./dn4_model_artifacts"

os.makedirs(MODEL_OUTPUT_DIR, exist_ok=True)

# ---------------------
# Utils
# ---------------------
def try_read_csv(path):
    for enc in ("utf-8", "latin1", "cp1252"):
        try:
            return pd.read_csv(path, encoding=enc)
        except:
            continue
    return pd.read_csv(path)

def detect_dn4_column(df):
    for c in df.columns:
        if "dn4" in c.lower():
            return c
    raise ValueError("DN4 column not found")

def get_clinical_text_columns(df):
    return [c for c in df.columns if "clinical" in c.lower()]

def build_rule_flags(text):
    s = text.fillna("").str.lower()
    flags = pd.DataFrame(index=text.index)
    flags['burning'] = s.str.contains("burn").astype(int)
    flags['electric'] = s.str.contains("electric|shock").astype(int)
    flags['tingling'] = s.str.contains("tingl|pins").astype(int)
    flags['numbness'] = s.str.contains("numb").astype(int)
    flags['cold'] = s.str.contains("cold").astype(int)
    flags['allodynia'] = s.str.contains("brush|allodyn").astype(int)
    flags['hypoesthesia'] = s.str.contains("hypoesthe").astype(int)
    flags['symptom_count'] = flags.sum(axis=1)
    return flags

# ---------------------
# Load
# ---------------------
df = try_read_csv(CSV_PATH)
print("Loaded:", df.shape)

dn4_col = detect_dn4_column(df)

df[dn4_col] = pd.to_numeric(df[dn4_col], errors='coerce')
df = df.dropna(subset=[dn4_col])

# 🎯 TARGET (IMPORTANT CHANGE)
y = (df[dn4_col] >= 4).astype(int)

# ---------------------
# Features
# ---------------------
clinical_cols = get_clinical_text_columns(df)
cat_cols = ['Gender', 'Site of Pain']
num_cols = [c for c in df.select_dtypes(include=np.number).columns if c != dn4_col]

# Text
combined_text = df[clinical_cols].fillna("").agg(" ".join, axis=1)

tfidf = TfidfVectorizer(max_features=TFIDF_MAX_FEATURES)
X_text = tfidf.fit_transform(combined_text)

# Rule features
rule_flags = build_rule_flags(combined_text)
X_rule = csr_matrix(rule_flags.values)

# Numeric
num_pipe = Pipeline([
    ('imp', SimpleImputer(strategy='median')),
    ('scaler', StandardScaler())
])
X_num = num_pipe.fit_transform(df[num_cols])
X_num = csr_matrix(X_num)

# Categorical
cat_pipe = Pipeline([
    ('imp', SimpleImputer(strategy='most_frequent')),
    ('ohe', OneHotEncoder(handle_unknown='ignore', sparse_output=True))
])
X_cat = cat_pipe.fit_transform(df[cat_cols])

# Combine
from scipy.sparse import hstack
X = hstack([X_text, X_num, X_cat, X_rule]).tocsr()

print("Final shape:", X.shape)

# ---------------------
# Split
# ---------------------
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=TEST_SIZE, stratify=y, random_state=RANDOM_STATE
)

# ---------------------
# Model
# ---------------------
if has_xgb:
    model = XGBClassifier(
        n_estimators=300,
        max_depth=4,
        learning_rate=0.05,
        scale_pos_weight=5,  # 🔥 handles imbalance
        random_state=RANDOM_STATE
    )
else:
    print("Using Logistic Regression fallback")
    model = LogisticRegression(max_iter=1000, class_weight='balanced')

model.fit(X_train, y_train)

# ---------------------
# Evaluation
# ---------------------
y_prob = model.predict_proba(X_test)[:, 1]

# LOWER threshold
y_pred = (y_prob >= 0.3).astype(int)

print("\nClassification Report:\n")
print(classification_report(y_test, y_pred))

print("\nConfusion Matrix:\n")
print(confusion_matrix(y_test, y_pred))

# ---------------------
# Save
# ---------------------
joblib.dump({
    'model': model,
    'tfidf': tfidf,
    'num_pipe': num_pipe,
    'cat_pipe': cat_pipe,
    'clinical_cols': clinical_cols
}, os.path.join(MODEL_OUTPUT_DIR, "dn4_classifier.joblib"))

print("\nModel saved ✅")