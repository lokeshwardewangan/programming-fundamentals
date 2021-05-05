
# if want to store more values in one variable
# List is collection of different data types

fruits = ["banana", "papaya", "orange", "mango", "apple"];
print(fruits)
print(fruits[0])
print(fruits[4])

print(type(fruits))

# if "banana" in fruits:
#     print("Yes")

# check element is prsent or not (includes method alternatives)
for element in fruits:
    print(element)

# applicable for string also (contains method alternatives)
if "lok" in 'Mahalok':
    print("Yes")


# list slicing
print(fruits[::2]) # skip every 2nd element (start with 1)
print(fruits[-4:-1]) # -4 to length -1
print(fruits[1:-1]) # 1 to lenth -1
