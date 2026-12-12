import pandas as pd

df = pd.read_csv("Lab 10/customers.csv")
print(df.head())
print(df.shape)         #(500,12)
print(list(df.columns))
print(df.dtypes)

print(df.describe())
print(df["Country"].mode()[0])
print(df["Country"].nunique())