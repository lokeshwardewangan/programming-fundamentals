
# Operators : 

# 1.Arithmetic
# +, -, /, // , %

# 2.Comparison
# ==, !=, <, >, <=, >=

# 3.Logical
# and , or , not

# 4.bitWise
# &, |, ^, ~

# 5. Assignment operator
# += , -=, *=, /=

# 6. identity operator (is , is not)
x = 5
y = 2
res1 = x is y 
res2 = x is not y 
print(f"{res1}")
print(f"{res2}")

# 7. Membership operator (in , not in)
fruits = ["banana", "apple"]
result1 = ("banana" in fruits)
result2 = ("orange" not in fruits)
print(f"{result1}")
print(f"{result2}")

a = 4
b = 2

print("Addition of {} {} is {} ".format(a,b,a+b))
print("Substractioni of {} {} is {} ".format(a,b,a-b))
print("Multiplication of {} {} is {} ".format(a,b,a*b))
# we know that / is giving floating division
# // giving integer division
print("Floating Division of {} {} is {} ".format(a,b,a/b))
print("Integer Division of {} {} is {} ".format(a,b,a//b))
print("Modulu of {} {} is {} ".format(a,b,a%b))
print("Power of {} {} is {} ".format(a,b,a**b))


# Calculator 
num1 = input("Enter 1st Number : ")
num2 = input("Enter 2nd Number")
sum = int(num1) + int(num2)
print("Sum of {} + {} = {}".format(num1,num2,sum))
