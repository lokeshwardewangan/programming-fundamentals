
#👉 Access modifiers means : we can limit methods , properteis is private or public
#👉 limit the access of class methods, properties outside of class 

#👉 Types of access modifiers

#👉 Public : accessible from  outside of class
#👉 Private : only accessible inside the class not outside
#👉 Protected : only child is access their public properties

#👉 Bydefault class is Public we can access outside of class

# SUMMARY : 
# IF double underscore then called private
# IF single underscore then called protected


class Employee : 
    def __init__(self):
        # created name properies directly
        self.name = "Lokeshwar" # public
        self.__age = 20 # private
        self._sem = 4 # protected


a = Employee()

#👉 all methods of object accesible 
print(a.__dir__())
print(dir(a))

#👉access PUBLIC
a.emp1 = 5 # directly created and stored value
print(a.emp1)

#👉 Name-Mangling : we can access private like obj._className__privateVarName
#👉access PRIVATE
# print(a.__age) # not access directly 
print(a._Employee__age) # use private like that

#👉 Protected : using single underscore
# print(dir(a))
print(a._sem) 
