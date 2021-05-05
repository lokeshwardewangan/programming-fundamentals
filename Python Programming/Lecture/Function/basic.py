
# # functions used to reuse logic (DRY : do not repeat yourself)

# # buildin-function : int() float() ord() cht() oct() hexa()



# #👉Sum of number function
# # def sum(a,b):
# #     return (a+b)
# # print(sum(3,2))

# #👉 greater number from three number
# def greatest(a,b,c):
#     if a<b:
#         if b<c:
#             print("{} is greatest".format(c))
#         else : 
#             print("{} is greatest".format(b))
#     else : 
#         if a>c:
#             print("{} is greatest".format(a))
#         else : 
#             print("{} is greatest".format(c))


# a = int(input("Enter 1st : "))
# b = int(input("Enter 2nd : "))
# c = int(input("Enter 3rd : "))
# greatest(a,b,c)
# print(type(greatest))

#👉1. Default parameter
# def sum(a,b,c=4):
#     return a+b+c

# print(sum(1,2))

# 👉2. default parameter is option can pass or cannot pass
# if we not pass then default value taken place
def printName(name="Lokeshar") :
    print(f"Name is : {name}")
    
# printName()  # No argument provided, uses default value
# printName("Puran") # override default value


#👉*args and **kwargs

#👉* allows the function to accept an arbitrary number of arguments.
def multi_add(*args): # args can be anything sequence char,float,string
    print(*args) # values
    print(args) # creates tuple
    return sum(args) # sum of tuples
# args take sequence value convert to tuples
print(multi_add(1, 2, 3, 4))  # Output: 10


#👉**kwargs collects keyword arguments (key:value) only and packs them into a dictionary.
def example(**kwargs): # form dictionary using keyvalues
    print(kwargs)
# convert key-values to dictionary
example(a=1, b=2, c=3)  # Output: {'a': 1, 'b': 2, 'c': 3}
