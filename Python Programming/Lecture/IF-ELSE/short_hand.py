
# short-hand-property of IF-ELSE

a = 5003
b = 600

# value_if_true if condition else value_if_false

def compare(a,b):
    return (a if (a>b) else b)

print(compare(a,b))

print("A") if a>b else print("B")