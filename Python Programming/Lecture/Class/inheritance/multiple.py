
# when two parent have one child called multiple inheritance

# when same method exist in both class then python call first inherited class method


class Employee :
    def __init__(self, name):
        self.name = name 
    def greet(self):
        print("used to greet employee")

class Dancer:
    def __init__(self, dance):
        self.dance = dance 
    def greet(self):
        print("used to greet dancer")
        
class DancerEmployee(Employee, Dancer):
    def __init__(self, dance, name):
        self.dance = dance
        self.name = name 
    

o = DancerEmployee("Raj","Shivani")
print(o.name)
print(o.dance)
o.greet()

# method resolution order
# mro method tells flow of reading
print(DancerEmployee.mro())
