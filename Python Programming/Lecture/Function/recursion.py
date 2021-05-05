# Recursion in Python is a technique where a function calls itself to solve problems 
# by breaking them into smaller, more manageable sub-problems."


#👉 factorial of number
# number = int(input("Enter No : "))

# def fact(number):
#     if number == 1 :
#         return 1
#     return number * fact(number-1)

# print(fact(number))
# print(fact(number))

#👉 fibbonacci of number
# def fibb(number):
#     if number <=1:
#         return number
#     return fibb(number-1) + fibb(number-2)

# print(fibb(5))


def fibonacci_numbers(n):
    a, b = 0, 1
    while a <= n:
        print(a, end=" ")
        a, b = b, a + b

# Input the maximum number up to which you want Fibonacci numbers
max_number = int(input("Enter the maximum number: "))
fibonacci_numbers(max_number)
