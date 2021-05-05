
# The code inside this block runs when the script is executed directly, 
# but not when imported as a module.

def greet():
    print("Good Morning Bro!")

print(__name__) # print __main__ for run existing script
# print module name for where imported
if __name__ == "__main__" :
    greet()
    
