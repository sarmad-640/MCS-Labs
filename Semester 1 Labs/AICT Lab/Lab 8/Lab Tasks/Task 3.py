import matplotlib.pyplot as plt

data = {
    'Year': [2010, 2011, 2012, 2013, 2014, 2015, 2016, 2017, 2018, 2019, 2020, 2021, 2022, 2023, 2024],
    'Profit': [120, 135, 128, 150, 165, 160, 180, 195, 210, 205, 230, 245, 260, 275, 290]
}


print("\nScatter graph:\n")
# plt.title("Scatter graph")
# plt.xlabel("Year")
# plt.ylabel("Profit")
plt.scatter(data['Year'], data['Profit'])
print("\nLine graph:\n")
plt.plot(data['Year'],data['Profit'])

plt.title("Yearly Profit of the Company")
plt.xlabel("Year")
plt.ylabel("Profit")
plt.show()