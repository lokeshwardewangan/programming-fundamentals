# Similar to list ordered, multiple elements
# but Tupple is immutable we use to make constant values

# using () for tuples

tup = (1,2,3,4)

# tup = (1) # when one element use comma, because it reads as int
tup = (1,)
print(type(tup))

tup = (1,2,3,4)
# print(tup[0])
# print(tup[1])
# print(tup[2])
# print(tup[3])
# print(tup[4])

# length
print(len(tup))

# we cannot change values of tuple
# tup[2] = 5

# slicing is shimilar as list but it return new tuple because of immutable
print(tup[1:4])
print(tup[-1])


# check present or not
if 2 in tup:
    print("YEs")
