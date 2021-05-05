import numpy as np

arr_1d = [1,2,3,4,10,20,30,40 ,100,200,300,400]
arr_2d = [
    [1,2,3,4],
    [10,20,30,40],
    [100,200,300,400],
]

# saving on files for any files
# np.save("lokeshwar-np.npy", arr_1d)
# loaded_npy = np.load("lokeshwar-np.npy")
# print(loaded_npy)


# Save 1D array to a text file
np.savetxt("lokeshwar_1d.txt", arr_2d, delimiter=',')

# Load 1D array from the text file
loaded_1d = np.loadtxt("lokeshwar_1d.txt", delimiter=',')

# Print the loaded array
print("Loaded 1D array:")
print(loaded_1d)