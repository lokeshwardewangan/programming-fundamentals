

# Class is blueprint or template for object that contains methods, properties, states variables
# Object is used that all variable methods to solve real world problem


# class creates 
class Person :
    name = "Harry"
    occupation = "Youtuber"
    networth = 10
    # inside class of method must contains self parameter
    # self denotes called object
    def info(self):
        print(f"{self.name} is {self.occupation} networth : {self.networth}")
    

# print(type(Person))

# object creation
a = Person()
print(a.name)
print(a.occupation)

# we can change name easily in python
a.name = "Lokeshwar"
a.occupation = "Software Engineer"
a.networth = 4
print(a.name)
a.info()
# indirectly a.info() work like that
Person.info(a) # where is a is object word as self


b = Person()
b.name = "Shubham"
b.occupation = "Marketer"
b.networth = 5
b.info()
