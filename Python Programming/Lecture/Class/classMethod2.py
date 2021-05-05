# Class methods as Alternatives contructors

# We can parse string use of @classmethod as contructor

class Employee:
    def __init__(self,name,salary):
        self.name = name
        self.salary = salary
        
        
e = Employee("Lokeshwar", 12000)
print(e.name) 
print(e.salary) 

string = "Lokeshwar-30000"

e.name = string.split('-')[0]
e.salary = string.split('-')[1]

print(e.name)
print(e.salary)
