# Pandas: Series and DataFrame

import pandas as pd

data = {
    "Name": ["Sarmad", "Shamas", "Abdullah", "Arsalan"],
    "Age": [19,21,19,18],
    "City": ["Gujranwala","Gujranwala","Faislabad","DG Khan"],
    "SC": [1361, 1415, 1380, 1343]
}

df = pd.DataFrame(data)
print(df)