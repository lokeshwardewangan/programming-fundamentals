# Decorator is function that take function as parameter and return modified version of another function
# It is write something before and after of parameter function
# denoted by @decorator_function_name



def greet(fx):
    def mfx(*args, **kwargs):
        print("Good morning!")
        fx(*args, *kwargs)
        print("Thanks for using this function")
    return mfx


# syntax of decorators function
# @greet
def hello(a,b):
    print("Hello World!",a,b)


# inside function of decorators parameter is given after greet(fx)(para)
greet(hello)(1,2) # param of hello function


#👉 BUILDIN-decorators
# @property
# @classmethod
# @staticmethod