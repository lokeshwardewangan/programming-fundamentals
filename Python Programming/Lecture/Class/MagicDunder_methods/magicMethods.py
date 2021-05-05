
# If we want perform method in object then use __methods__
# and outside class print in normal methods

class Employee : 
    name = "Lokeshwar"
    def __len__(self):
        return len(self.name)
    
    # return value when print object of class
    def __str__(self):
        return (f"{self.name} is name __str__")
    # if not str then only excecute __repr__
    def __repr__(self):
        return (f"{self.name} is name __repr__")
    
    # when call as like object function
    def __call__(self):
        print("Hey I am Good")




# Special method for object

a = Employee()
print(a.name)
# print(len(a)) # error what is len in object
print(len(a))

# if want to print object
print(a)
print(str(a))

# this is search call method and executes
a() # why use that search?