

# 👉 Reduce : return ans of operation over all element of list
# must require get 2 inputs 

# reduce need to import
from functools import reduce 

number = [1,2,3,4,5,6,7]

sum = reduce(lambda x,y:x+y,number)
print(sum)

