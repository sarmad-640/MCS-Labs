import pandas as pd

data = {
    "Name":["Sarmad","Abdullah","Arsalan"],
    "Age":[19,19,19],
    "Marks in subject 1":[10,20,30],
    "Marks in subject 2":[11,22,33],
    "Marks in subject 3":[12,23,34],
}

df = pd.DataFrame(data)

print("Student Data:")

print(df)

#a) total marks for subjects---------------------

df["total"] = df["Marks in subject 1"] + df["Marks in subject 2"] + df["Marks in subject 3"]

print("\nTotal Marks of Each Student:\n")
print(df["total"])

# print(df)


#b) average marks for each subject

print("\nAverage Marks of Each Subject:\n")

print(df[["Marks in subject 1", "Marks in subject 1", "Marks in subject 1"]].mean())

#c) locate the student with highest marks




print("\nHighest Scorer:\n")

highest_scorer = df.loc[df["total"].idxmax()]

# print(highest_scorer)

print("Name:", highest_scorer["Name"])
print("Total Marks:", highest_scorer["total"])