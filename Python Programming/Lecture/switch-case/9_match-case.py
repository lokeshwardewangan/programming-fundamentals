
# Same as switch case statement in cpp java

a = int(input("What is your fav color : "))


match a:
    case 0 : 
        print("X is 0") # dont need break in python
    case 1 :
        print("X is 1")
    # default case with if statement
    case _ if a == 3 :
        print("x is 3")
    # default case
    case _ :
        print("Default case")