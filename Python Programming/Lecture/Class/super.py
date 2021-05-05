
class ParentClass:
    def __init__(self):
        print("Super constructor!")
    def parent_method(self):
        print("This is the parent method.x")

class ChildClass(ParentClass):
    # def __init__(self):
    #     print("child constructor!")
    def parent_method(self):
         print("Lokeshwar")
         super().parent_method()
    def child_method(self):
        print(f"This is the child method")
        super().parent_method()
        pass


# When same function exist in parent child and we create child object
# then child first check in own and then check their parents
child_object = ChildClass()
child_object.child_method()
child_object.parent_method()

