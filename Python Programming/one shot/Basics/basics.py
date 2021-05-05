


# Membership operators (in, not in)
# friends = ["Lokeshwar","Vivek","Khilendra","Puran","Takeshwar","Dushyant"]
# friends = ("Lokeshwar","Vivek","Khilendra","Puran","Takeshwar","Dushyant")
# isKhilendraPresent = "Khilendra" in friends
# print(isKhilendraPresent)
# isMdPresent = "MdKaif" in friends
# print(isMdPresent)

# ternary operators
# age = int(input("Enter age : "))
# res = "Can Vote" if age >= 18 else "Cannot vote"
# print(res)

# identity operators
# l = [1,2,3,4,5]
# m = [6,5,4,4]
# z = l 
# print(id(l), id(m), id(z))
# print(l is z)
# print(l is not m)

# var1 = 5
# var2 = 5
# print(var1 is var2)


#✅String in python
# str = "Lokeshwar is good boy"
# print(len(str))
# print(str.upper())
# print(str.lower())
# print(str.title())
# print(str.capitalize())
# print(str.index("L"))
# print(str.find("L"))
# print(str.split(" "))
# print(str[0::2])

# new set
# newSet = {1,2,3,4,5,6,7,7}
# newSet = {"Lokeshwra", "takeshwra","Puran", "Dushyant"}
# newSet.add("Maheshwar")
# print(newSet)

# s = {x for x in range(1,10)}
# print(s)




#✅ set
# numbers = {3,5,2,1,6}
# numbers.add(10)
# # numbers.remove(11)
# numbers.discard(11)
# print(numbers)
# for i in numbers:
#     print(f"My Number is {i}")

#✅ dictionary
student = {
    "name": "Lokeshwar",
    "sem": 5,
    "college": "RSR",
    "rank" : 1,
}

# print(student.keys())
# print(student.values())
# print(student.items())
for key,value in student.items(): 
    print(f"Student {key} is : {value}")

# add new
student["place"] = "bhilai"
print(student)
    
# destructuring in object python
# dic = {
#     "num": 3,
#     "char": 'c'
# }

# num, char = dic.values() 
# print(num, char)



# tuple give errro wh en chnage values
t = (1,2,3,4)
newT = t + (8,)
print(newT)


# 1. format use
print("{} is good boy {} of Sem {} of {} college".format("Lokeshwar", "Topper", 5, "RSR"))
# 2. fstring
name = "Lokeshwar"
age = 20
print(f"{name} age is {age}")
# 3. using template
from string import Template
template = Template("$name age is $age")
template = template.substitute(name = name, age=age)
print(template)
# 4. use contactenation