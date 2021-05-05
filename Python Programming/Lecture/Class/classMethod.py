
class Employee:   
    company  = "Apple" # Class variable 
    def __init__(self, name):
        self.name = name  # instance variable
    def show(self):
        print(f"Name {self.name} and Company {self.company}")
    
    # change class variable method
    
    @classmethod # done actual change of class variables
    def changeCompany(cls, newCompany):
        cls.company = newCompany
        
        

e2 = Employee("Puran")
e1 = Employee("Lokeshwar")
e1.show()
e1.changeCompany("Google") # only reflect of e1 when not use @classmethod
e1.show()

e2.show() # when use @classmethod on method then only change universally
