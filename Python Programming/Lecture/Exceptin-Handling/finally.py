
def func1():
    try:
        x = [1,5,6,7]
        l = int(input("Enter the index : "))
        print(x[l])
        return 1
    except Exception as e:
        print(e)
        return 0
    finally: # used to close resources
        print("I am always excuted!")

x = func1()
print(x)