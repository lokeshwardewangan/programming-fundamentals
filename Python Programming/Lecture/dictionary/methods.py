
ep1 = {
    122:45,
    123:89,
    567:69,
    670:69,
}
print(ep1)

ep2 = {222:67,566:90}
print(ep2)

# create empty dic
e = {}
print(e)

# add new pair 
e["sem"] = 5
print(e)

# add another dictionary in ep1 upate
ep1.update(ep2)
print(ep1)
print(ep2)

# clear dictionary
ep1.clear()
print(ep1)

ep1 = { 122:45, 123:89, 567:69, 670:69,}

# check key is present
if 122 in ep1:
    print("YE")

# remove from dictionary
ep1.pop(122) # remove 122 key-values
# remove last element
ep1.popitem()
print(ep1)

# delete dictionary
# del ep2[122] # delete 122 key-value only
del ep2 
# print(ep2)




