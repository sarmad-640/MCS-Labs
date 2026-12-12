import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.datasets import load_iris
from sklearn.preprocessing import LabelEncoder, StandardScaler
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LogisticRegression
from sklearn.tree import DecisionTreeClassifier
from sklearn.metrics import accuracy_score, confusion_matrix, classification_report

# ---------- Task 1: Load and ExSplore ----------
iris = load_iris()
df = pd.DataFrame(iris.data, columns=iris.feature_names)
df["species"] = pd.Series(iris.target).map({0: "setosa", 1: "versicolor", 2: "virginica"})

print(df.head(10))
print(df.info())
print(df.describe())

# numeric vs categorical columns
print("Numeric columns:", df.select_dtypes(include="number").columns.tolist())
print("Categorical columns:", df.select_dtypes(exclude="number").columns.tolist())

# ---------- Task 2: Preprocess ----------
# encode target
le = LabelEncoder()
df["species"] = le.fit_transform(df["species"])

# missing values
print("Missing values:\n", df.isnull().sum())

# split features and target
X = df.drop("species", axis=1)
y = df["species"]

# ---------- Task 3: Train Models ----------
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.2, random_state=42)

# scale the numeric features (fit on train only)
scaler = StandardScaler()
X_train = scaler.fit_transform(X_train)
X_test = scaler.transform(X_test)

log_model = LogisticRegression()
log_model.fit(X_train, y_train)

dt_model = DecisionTreeClassifier(random_state=42)
dt_model.fit(X_train, y_train)

print("Training size:", X_train.shape)
print("Testing size:", X_test.shape)

# ---------- Task 4: Evaluate ----------
y_pred_log = log_model.predict(X_test)
y_pred_dt = dt_model.predict(X_test)

print("\nLogistic Regression Accuracy:", accuracy_score(y_test, y_pred_log))
print("\nConfusion Matrix (Logistic Regression):")
print(confusion_matrix(y_test, y_pred_log))
print(classification_report(y_test, y_pred_log))

print("\nDecision Tree Accuracy:", accuracy_score(y_test, y_pred_dt))
print("\nConfusion Matrix (Decision Tree):")
print(confusion_matrix(y_test, y_pred_dt))
print(classification_report(y_test, y_pred_dt))

# Comparison
print("\nComparison:")
print("Both models got 100% accuracy on the test set, so it is a tie.")
print("Iris classes are easy to separate, especially using petal length and width.")
print("Logistic Regression is simpler and usually generalizes well on this data.")
print("Decision Tree can overfit on bigger or noisier data, so Logistic Regression is the safer choice here.")

# ---------- Task 5: Visualize ----------
# confusion matrix heatmap for Decision Tree
sns.heatmap(confusion_matrix(y_test, y_pred_dt), annot=True, cmap="Blues",
            xticklabels=le.classes_, yticklabels=le.classes_)
plt.title("Decision Tree Confusion Matrix")
plt.xlabel("Predicted")
plt.ylabel("Actual")
plt.show()

# scatter plot to show class separation
plt.scatter(df["petal length (cm)"], df["petal width (cm)"], c=df["species"])
plt.title("Petal Length vs Petal Width")
plt.xlabel("Petal Length")
plt.ylabel("Petal Width")
plt.show()
