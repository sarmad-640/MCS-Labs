import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

sales = np.random.randint(100,501,15)
profit = np.random.randint(30, 101, 15)
years = np.arange(2010,2025)
#or years = list(range(2010, 2025))
# print(sales)


#Data
data = {
    'Years' : years,
    'Sales' : sales,
    'Profit' : profit
}

df = pd.DataFrame(data)

print(df)

#first five rows
print("\nFirst five rows: \n")
print(df.head())

df['profit_percent'] = (df['Profit']/df['Sales'])*100
#Profit
print("\n Profit:\n")
print(df[['Years','profit_percent']])


#Graph
plt.plot(years, profit)
plt.plot(years, sales)
plt.scatter(years, df['profit_percent'], label="Profit Percentage")

plt.xlabel("years(time)")
plt.ylabel("Sales / Profit / Profit Percentage")
plt.title("Sales Trend")
plt.legend()
plt.show()