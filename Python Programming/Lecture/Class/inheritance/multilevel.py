
class BaseClass:
    def __init__(self, name):
        self.name = name 

class DerivedClass1(BaseClass):
    def __init__(self, name):
        self.name = name 
    def show1(self):
        print("Self of derived1")

class DerivedClass2(DerivedClass1):
    def __init__(self, name):
        self.name = name 
    def show2(self):
        print("Self of derived2")
        

y = DerivedClass1("Lokeshwar")
y.show1()

        
x = DerivedClass2("Lokeshwar")
x.show2()
