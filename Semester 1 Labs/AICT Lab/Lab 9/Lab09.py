import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns

# ---------- Q1 ----------
df = pd.read_csv("Lab 9/Mental_Health.csv")

print(df.head(20))

# check missing values
print(df.isnull().sum())

# fill missing values (median for numbers, mode for text)
df["Age"] = df["Age"].fillna(df["Age"].median())
df["Sleep_Quality"] = df["Sleep_Quality"].fillna(df["Sleep_Quality"].median())
df["Stress_Level"] = df["Stress_Level"].fillna(df["Stress_Level"].median())
df["Daily_Screen_Time"] = df["Daily_Screen_Time"].fillna(df["Daily_Screen_Time"].median())
df["Social_Media_Platform"] = df["Social_Media_Platform"].fillna(df["Social_Media_Platform"].mode()[0])

print(df.isnull().sum())
print(df.head(20))

# line plot
avg_stress = df.groupby("Sleep_Quality")["Stress_Level"].mean()
plt.plot(avg_stress.index, avg_stress.values)
plt.title("Sleep Quality vs Stress Level")
plt.xlabel("Sleep Quality")
plt.ylabel("Stress Level")
plt.show()

# scatter plot
plt.scatter(df["Sleep_Quality"], df["Stress_Level"])
plt.title("Sleep Quality vs Stress Level")
plt.xlabel("Sleep Quality")
plt.ylabel("Stress Level")
plt.show()

# pie chart
platforms = df["Social_Media_Platform"].value_counts()
plt.pie(platforms, labels=platforms.index, autopct="%1.1f%%")
plt.title("Social Media Platforms")
plt.show()

# ---------- Q2 ----------
# line plot
avg_anxiety = df.groupby("Age")["Anxiety_Score"].mean()
plt.plot(avg_anxiety.index, avg_anxiety.values)
plt.title("Age vs Anxiety Score")
plt.xlabel("Age")
plt.ylabel("Anxiety Score")
plt.show()

# scatter plot
plt.scatter(df["Daily_Screen_Time"], df["Anxiety_Score"])
plt.title("Screen Time vs Anxiety Score")
plt.xlabel("Daily Screen Time")
plt.ylabel("Anxiety Score")
plt.show()

# histogram
plt.hist(df["Age"])
plt.title("Age Histogram")
plt.xlabel("Age")
plt.ylabel("Count")
plt.show()

# heatmap
sns.heatmap(df.corr(numeric_only=True), annot=True)
plt.title("Heatmap")
plt.show()

# bar plot
avg_occ = df.groupby("Occupation")["Anxiety_Score"].mean()
plt.bar(avg_occ.index, avg_occ.values)
plt.title("Average Anxiety Score by Occupation")
plt.xlabel("Occupation")
plt.ylabel("Anxiety Score")
plt.show()

# box plot
sns.boxplot(x="Gender", y="Anxiety_Score", data=df)
plt.title("Anxiety Score by Gender")
plt.show()

# pie chart
occupation = df["Occupation"].value_counts()
plt.pie(occupation, labels=occupation.index, autopct="%1.1f%%")
plt.title("Occupation")
plt.show()
