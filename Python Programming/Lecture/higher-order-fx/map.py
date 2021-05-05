
#👉 Map : function returns new list with evaluate transformed list 
#👉 map method accept two argu functionPerform, list

def cube(x):
    return x*x*x
print(cube(3))

# changes in existing list 
l = [1,2,4,6,4,3]
newl = []
for i in l:
    newl.append(cube(i))
print(newl)
    
#👉 better approach is map method accept two argu functionPerform, list

# a = list(map(cube,l))
# print(a)

n = list(map(lambda x:x*x*x,l))
print(n)


