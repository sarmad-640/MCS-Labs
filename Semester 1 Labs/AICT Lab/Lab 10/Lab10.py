import pandas as pd

# ---------- 1. Load and Explore ----------
df = pd.read_csv("Lab 10/customers.csv")
print(df.head(10))
print("Rows and columns:", df.shape)
print("Rows:", df.shape[0])
print("Columns:", df.shape[1])
print(df.columns)
print(df.dtypes)

# ---------- 2. Summary Statistics ----------
print(df.describe())
print("Most frequent country:", df["Country"].mode()[0])
print("Unique companies:", df["Company"].nunique())

# ---------- 3. Filtering ----------
pakistan = df[df["Country"] == "Pakistan"]
print(pakistan)

google = df[df["Company"] == "Google"]
print(google)

# convert date first so we can compare it
df["Subscription Date"] = pd.to_datetime(df["Subscription Date"])
sri_lanka = df[(df["Country"] == "Sri Lanka") & (df["Subscription Date"] > "2021-01-01")]
print(sri_lanka)

# ---------- 4. Missing and Invalid Data ----------
print(df.isnull().sum())

# remove rows with missing email
df = df.dropna(subset=["Email"])

# remove invalid phone numbers (negative sign or letters)
# invalid = starts with a minus sign or has letters (x for extension is allowed)
df = df[~df["Phone 1"].astype(str).str.contains("^-|[a-wyzA-Z]", regex=True)]
print("Rows remaining:", len(df))

# ---------- 5. Working with Dates ----------
df["Subscription Date"] = pd.to_datetime(df["Subscription Date"])
year_2022 = df[df["Subscription Date"].dt.year == 2022]
print(year_2022)
print("Earliest date:", df["Subscription Date"].min())
print("Latest date:", df["Subscription Date"].max())

# ---------- 6. Sorting ----------
by_date = df.sort_values("Subscription Date")
print(by_date.head())

by_last_name = df.sort_values("Last Name")
print(by_last_name.head())

# ---------- 7. Grouping and Analysis ----------
print(df.groupby("Country").size())
print(df["Company"].value_counts().head(5))
print(df.groupby(df["Subscription Date"].dt.year).size())

# ---------- 8. Exporting ----------
pakistan = df[df["Country"] == "Pakistan"]
pakistan.to_csv("pakistan_customers.csv", index=False)

recent = df[df["Subscription Date"] > "2022-01-01"]
recent.to_csv("recent_customers.csv", index=False)
