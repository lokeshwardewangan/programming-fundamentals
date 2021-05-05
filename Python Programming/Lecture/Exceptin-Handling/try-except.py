# Exception handling in Python is a process that manages errors during code execution, 
# allowing controlled responses to unexpected events, preventing abrupt program termination.
# we presents error during runtime or program

# if we have error then out program is terminated so better things to use try catch block


a = input("Enter the number : ")
print(f"Multiplication table of {(a)} is : ")

try:
    for i in range(1,11):
        print(f"{int(a)} * {i} = {int(a)*i}")
        # we can give multiple catch
except ValueError : # contains what is message of error
    print(ValueError)    
except IndexError : # contains what is message of error
    print(IndexError)    
except Exception as e : # now e contains what is message of error
    print(e)    
finally:
    print("End of program")
