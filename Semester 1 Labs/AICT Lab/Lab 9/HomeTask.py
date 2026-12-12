import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns

df = pd.read_csv("Lab 9/Mental_Health.csv")
print(df.head())
print(df.isnull().sum())

# ---------- a) Replace NaN values ----------
# Method 1: mean
df_mean = df.copy()
df_mean["age"] = df_mean["age"].fillna(df_mean["age"].mean())
df_mean["bmi"] = df_mean["bmi"].fillna(df_mean["bmi"].mean())
df_mean["children"] = df_mean["children"].fillna(df_mean["children"].mean())
df_mean["charges"] = df_mean["charges"].fillna(df_mean["charges"].mean())

# Method 2: median
df_median = df.copy()
df_median["age"] = df_median["age"].fillna(df_median["age"].median())
df_median["bmi"] = df_median["bmi"].fillna(df_median["bmi"].median())
df_median["children"] = df_median["children"].fillna(df_median["children"].median())
df_median["charges"] = df_median["charges"].fillna(df_median["charges"].median())

# Method 3: mode (for text columns)
df_mean["sex"] = df_mean["sex"].fillna(df_mean["sex"].mode()[0])
df_mean["smoker"] = df_mean["smoker"].fillna(df_mean["smoker"].mode()[0])
df_mean["region"] = df_mean["region"].fillna(df_mean["region"].mode()[0])
df_median["sex"] = df_median["sex"].fillna(df_median["sex"].mode()[0])
df_median["smoker"] = df_median["smoker"].fillna(df_median["smoker"].mode()[0])
df_median["region"] = df_median["region"].fillna(df_median["region"].mode()[0])

# compare
print("Mean method:")
print(df_mean.describe())
print("Median method:")
print(df_median.describe())

df = df_median

# ---------- b) Encoding ----------
# Label encoding
df["sex"] = df["sex"].map({"male": 1, "female": 0})
df["smoker"] = df["smoker"].map({"yes": 1, "no": 0})

# One hot encoding
df = pd.get_dummies(df, columns=["region"], dtype=int)
print(df.head())

# ---------- c) New plots ----------
# 1. Histogram with KDE
sns.histplot(df["charges"], kde=True)
plt.title("Distribution of Charges")
plt.show()

# 2. Violin plot
sns.violinplot(x="smoker", y="charges", data=df)
plt.title("Charges: Smoker vs Non-Smoker")
plt.show()

# 3. Pair plot
sns.pairplot(df[["age", "bmi", "charges"]])
plt.show()
