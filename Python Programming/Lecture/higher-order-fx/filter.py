
# 👉 FILTER : return filter list elements by given condition
# filter(function,iterableList)

l = [1,2,3,4,5,6,7]

def filtered_function(a): # a is element of given list
    return a>4

# filtered = list(filter(filtered_function,l))
# print(filtered)

# we can give lambda function
filtered = list(filter(lambda x:x>2,l))
print(filtered)
