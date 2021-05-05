# we cannot make changes in tuple we need to make separate tupel and cpied

tuple = (0,3,1,2,3,4,5)
res = tuple.count(3)
res = tuple.index(3) # index giving error when not found
res = tuple.index(3,3) # start from 3 find 3
print(res)
