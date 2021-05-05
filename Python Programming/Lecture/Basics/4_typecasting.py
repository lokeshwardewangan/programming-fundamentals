# typecasting : change variable data types to another data types
# Python have methods int() float() string() hex() oct() ord() tuple() list() dict()

# 1. Explicitly conversion : mannually change data types
a = "4"
b = "5"
print(a+b) # need Explicitly
print(int(a)+int(b))

# ord used to get ascii unicode
print(ord('A')) # get 65
# convert number to char ascii
print(chr(65))

# 2. Implicitly : python automatically do that
# These conversion done by level of data types
# small level is converted to higher level of data types
x = 4.543
print(type(x))
y = 4
print(type(y))
print(x+y)
print(type(x+y))