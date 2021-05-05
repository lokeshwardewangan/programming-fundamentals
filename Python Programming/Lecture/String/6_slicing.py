
name = "Lokeshwar"

print(len(name)) # use len method to print length
# positive slicing
print(name[0:6]) # stating from 0 and not include 6 (2nd argument)
print(name[:]) # print starting to end
print(name[6:2]) # wrong! nothing output
print(name[0::2]) # each 2nd number skip must be start from 1

# negative slicing : starting from last -1 
print(name[-5:-2]) # include -5 but not include -2
print(name[-9:-1:2]) # skip each 2nd number must start from 1
