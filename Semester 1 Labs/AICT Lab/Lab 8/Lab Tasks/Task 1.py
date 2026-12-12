import numpy as np

np.random.seed(42)
m = np.random.randint(1,101,size=(4,4))
print("Original 4x4 matric:\n", m)
print("a) Sum of all elements: ", np.sum(m))
print("b) Mean of all elements: ", m.mean())
print("c) Standered deviation of all elements: ", m.std().round(2))

reshaped = m.reshape(2,8)
print("\nReshaped (2x8): \n")
print(reshaped)

