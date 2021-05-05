import numpy as np

# Using NumPy's vectorized operations
arr_1d = np.array([1, 2, 3])
vectorized_result = arr_1d + np.power(arr_1d, 2)
print(vectorized_result)