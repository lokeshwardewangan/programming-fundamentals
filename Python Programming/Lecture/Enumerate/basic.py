# enumerate() in Python returns an iterator with index-value pairs for each item in a sequence. 
# It provides the index and the corresponding value, facilitating sequential iteration with index tracking.

# It provide index value for each iteration of list,tuple,string etc

fruits = ["Mango","orange","banana","apple"]

for index,fruit in enumerate(fruits) :
    print(f"{index} : {fruit}")

# bydefault start index is 0 we can start from any index using start

# for index,fruit in enumerate(fruits, start=1) :
#     print(f"{index} : {fruit}")

