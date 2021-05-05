# constructor is function that have no return types
# it always invoke whenever object is created


class Person : 
    # if i creates constructor then default constructor dead
    def __init__(self, n , o) : 
        print("Hey I am a person")
        self.name = n
        self.occ = o
    name = "Harry"
    occ = "Develoepr"
    def info(self):
        print(f"{self.name} is a {self.occ}")
        
        

# bydefault a is passed 

# a = Person() # constructor invoked whenever object is created
# print(a.name)
# a.name = "Ima"
# a.occ = "HR"
# a.info()


# bydefault a parameter is passed 
p = Person("Lokeshwar","Developer") # constructor invoked whenever object is created
p.info()


