
# when we need variable, methods which is common for all objects then use Static method or variable is 
# We use both class and object to call static method in python
# in python we can make static method using decorators
# @staticmethod
# static method is share common resources to all object

class Math:
    # each method must contains self parameter
    def __init__(self, num):
        self.num = num

    def addtonum(self,n):
        self.num = self.num + n

    # self method not use in static method
    # use decorators to make static
    @staticmethod 
    def add(a,b) :
        return (a+b)

a = Math(5)
print(a.num)

a.addtonum(6)
print(a.num) 

# We use both class and object to call static method in python
print(a.add(3,5))
print(Math.add(1,7))