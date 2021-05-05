

class MyClass :
    name = ""
    def __init__(self, value,name):
        self._value = value
        self.name = name
    def show(self) :
        print(f"value is {self._value}")

    # decorator used to annotation
    @property # create getter
    
    # def value(self):
    #     return self._value

    def ten_value(self) :
        return 10 * self._value
    
    
    def getName(self):
        return self.name


    # decorator used to annotation
    @ten_value.setter
    def ten_value(self, new_value) :
        self._value = new_value/10

    def setName(self,value):
        self.name = value

obj = MyClass(10, "Lokeshwar")

# gett valeus
print(obj.ten_value) # getter no need argument
# obj.ten_value  = 14 # we cannot do in getter
# set values
obj.ten_value = 45
# print
print(obj.ten_value)

obj.show()


print(obj.getName())
obj.setName("Rameshwar")
print(obj.getName())

