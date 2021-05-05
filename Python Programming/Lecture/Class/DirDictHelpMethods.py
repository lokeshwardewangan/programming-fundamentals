
# dict 
# dict
# help

# 👉 dir method
x = [1,2,3,4]
# print(dir(x)) # all methods of list

t = (1,2,3)
# print(dir(t))

s = {1,2,3}
# print(dir(s))

int = 4
# print(dir(int))


# 👉 __dict__ method : show all properties of object obj.__dict__


class Person : 
    def __init__(self, name ,age):
        self.name = name
        self.age = age
    def show(self):
        print(f"name : {self.name} age : {self.age}")

p = Person("John", 30)
print(p.__dict__)


# 👉 help method : 

print(help(Person))


