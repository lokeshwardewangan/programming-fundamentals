
name1 = {"Lokeshwar","Takeshwar","Puran"}
print(name1)

#👉 not append because of unordered use add  
name1.add("Surendra")
print(name1)

name2 = {"Puran", "Khilendra", "Lokeshwar","Dushyant"}
print(name2)

#👉 union : combination of both return values
print(name1.union(name2)) 

#👉 intersection : common in both
print(name1.intersection(name2))

name1 = {"Lokeshwar","Takeshwar","Puran"}
name2 = {"Puran", "Khilendra", "Lokeshwar","Dushyant"}
#👉 symmetric difference remove values which is common
print(name1.difference(name2)) # give name1 elements which is not in name1
print(name1.symmetric_difference(name2)) # give all elements which is not common

#👉 join sets
name1.update(name2)
print(name1)

print(name1)
#👉 intersection_update : interseciton and join set
name1.intersection_update(name2)
print(name1)

name1 = {"Lokeshwar","Takeshwar","Puran"}

#👉 disjoint : if two sets have intersection or not
print(name1.isdisjoint(name2))

x = {1,2,3,4}
y = {2,3}
#👉 issuperset : means all elements are present in any set
print(x.issuperset(y)) # yes

#👉 issubset : all elements of parent is present in child
print(x.issubset(y))

# 👉remove/discard elements
x.remove(1) # getting error when not found element
x.discard(9) # not throw error
print(x)

# 👉pop remove last element
items = x.pop()
print(items)

# delete entire element of set
del x # delete x set
