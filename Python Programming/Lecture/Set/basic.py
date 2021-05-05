
# A set in Python is an unordered collection of unique elements.
# It's defined by enclosing elements within curly braces {}.
# Duplicate elements are automatically removed in a set.

name = {"Lokeshwar","Puran","Takeshwar","Vivek","Lokeshwar","Puran"}
# set is not get duplicate elements 
print(name) # set not maintain order always get different order
print(type(name))

for n in name : 
    print(n)

# create empty set  or must give one value
s = set() 
print(type(s))
