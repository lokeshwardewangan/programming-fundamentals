
class Employee :
    def __init__(self,name,id):
        print("Parent Constructor Called!")
        self.name = name
        self.id = id
    
    def showDetails(self):
        print(f"Name is {self.name} id : {self.id}")
        
        
# not access get properties of child
e = Employee("Lokeshwar",230) 
e.showDetails()

e1 = Employee("Shubham",220)
e1.showDetails()

# I want to use all methods properties of Employee to make programmer class
# then we use inheritance property of clas that give access of all methods properties

# class newChildClassName(ParentClassName)

class Programmer(Employee) : # use parentClass as function
    # def __init__(self):
    #     print("Child constructor called")
    def showLanguage(self):
        print(f"Default language is Python")

# child programmer is also access all property of parents
p1 = Programmer("Lokeshwar", 202)
p1.showDetails()
p1.showLanguage()



