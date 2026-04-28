import pandas as pd
import numpy as np
import matplotlib.pyplot as plt

def analyze():
    try:
        df = pd.read_csv('dataset.csv', encoding='latin1')
    except:
        df = pd.read_csv('dataset.csv', encoding='utf-8')
    
    print("Columns:", df.columns.tolist())
    print("\nMissing values:\n", df.isnull().sum())
    
    # Try to find DN4 column as in ML_code.py
    dn4_col = None
    for c in df.columns:
        if "dn4" in c.lower().replace(" ", ""):
            dn4_col = c
            break
    
    if dn4_col:
        print(f"\nDN4 Column ({dn4_col}) Distribution:")
        print(df[dn4_col].value_counts().sort_index())
        print(f"Mean: {df[dn4_col].mean():.2f}")
        print(f"Median: {df[dn4_col].median():.2f}")
    
    # Check clinical text columns
    clinical_cols = [c for c in df.columns if any(k in c.lower() for k in ("clinical", "feature", "symptom", "remark", "history"))]
    print("\nClinical Text Columns:", clinical_cols)
    for col in clinical_cols:
        lengths = df[col].astype(str).str.len()
        print(f"{col} - Avg Length: {lengths.mean():.1f}, Max Length: {lengths.max()}")

if __name__ == "__main__":
    analyze()
