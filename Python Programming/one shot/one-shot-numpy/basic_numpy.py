
import numpy as np

arr = np.array([10,20,40,20])
# print(type(arr))
# print(arr)

#✅slicing of arrray 1d array elements
print(arr[::-1])

arr = np.array([[10,20,40,20],[10,20,40,20]])
#✅slicing in multiple array col must same
# print(arr[0:2, 0:3])
# print(arr[0, 1:3])


# # ✅ numpy attributes
# print(f"shape of arr {arr.shape}")
# print(f"size of arr {arr.size}")
# print(f"dim of arr {arr.ndim}")
# print(f"dtype of arr {arr.dtype}")


# sorting numbers
print(f"Sorted Array is {np.sort(arr)}")
# searching elements
arr = np.array([10,20,30,40])
s = np.where(arr>10)
print(s)

# elements conditions
fs = arr>10;
fs = arr[fs]
print(fs)








