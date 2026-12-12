import pandas as pd

df = pd.read_csv("customers.csv")
print(df.isnull().sum())
df = df.dropna(subset=["Email"])
df = df[df["Phone 1"].astype(str).str.startswith("-")]
print(len(df))

df["Subscription Date"] = pd.to_datetime(df["Subscription Date"])
y22 = df[df["Subscription Date"].dt.year == 2022]
print(df["Subscription Date"].min())
print(df["Subscription Date"].max())
