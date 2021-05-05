
age = 10

def sayGreet(name, sem=5):
    age = 5
    print(f"Name : {name} age is {sem} age = {globals()['age']}") # print global variable in python
    
sayGreet("Lokeshwar", 6)

sqaure = lambda x:x*x 
print(f"Sqaure of 5 is {sqaure(5)}")


# HIGHER ORDER FUNCTION

# Map : 
numbers = [1,2,3,4,5,6]
sqaured = map(lambda x:x**2, numbers)
print(list(sqaured))


# Filter : 
filteredNumber = filter(lambda x:x<5, numbers)
print(list(filteredNumber))


 