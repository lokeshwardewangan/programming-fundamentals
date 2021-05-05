
x = 5
print(x)

def hello():
    global x
    y = 5
    x = 1
    print(x)
    print("Hii lokeshwar")

hello()

# x = 5
print(f"the global x is {x}") 
print(x)