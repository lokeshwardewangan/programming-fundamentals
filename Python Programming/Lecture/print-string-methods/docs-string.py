# A docstring in Python is a string literal used to
    # document desribes methods, functions, modules, or classes
# It is placed immediately after the definition and enclosed in triple quotes. 
# It helps in providing information about the purpose and usage of the code.
# python give special treat to docs-stirng


def sum(x,y,z):
    '''This sum function getting three inputs'''
    print(f"Sum of {x} + {y} + {z} is : {x+y+z}")

def greet(name):
    # docs-string write just after the function definition
    '''This is method which takes name and print like greeting person'''
    print(f"Hello! {name} Good morning!")
    
    
greet("Lokeshwar")
print(greet.__doc__)


sum(1,2,3)
print(sum.__doc__)

import this
