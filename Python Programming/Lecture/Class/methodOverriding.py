
class Shape:
    def __init__(self, x, y):
        self.y = y
        self.x = x
    def area(self):
        return self.x * self.y


class Circle(Shape):
    def __init__(self, x):
        self.x = x
    def area(self):
        return int(3.14 * self.x)

s = Shape(3,8)
print(s.area())

c = Circle(5)
print(c.area())



 