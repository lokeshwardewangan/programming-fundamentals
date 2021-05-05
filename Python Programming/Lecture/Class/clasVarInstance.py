
class Employee:
    companyName = "Apple" # same for all
    def __init__(self, name):
        self.name = name
        self.raise_amount = 0.02
    def showDetails(self):
        print(f"Name of employee {self.name} amount {self.raise_amount}")
    
    
emp1 = Employee("Lokeshwar")
emp1.showDetails()

emp1.companyName = "Google india"

emp2 = Employee("Rohan")
emp2.raise_amount = 100
emp2.showDetails()
print(emp1.name)


# This is print hard coded value
print(Employee.companyName)

# Internally class method called like below
Employee.showDetails(emp1)