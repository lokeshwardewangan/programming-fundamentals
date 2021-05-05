 
a = input("Enter any value between 5 and 9 : ")

# if not then throw exception
try : 
    if(a=='quit'):
        print("You Exit")
        exit(0)
    a = int(a)
    if(a<5 or a>9):
        raise Exception("value should be between 5 and 9")
except Exception as e :
    print(e)

