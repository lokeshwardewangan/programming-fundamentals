# DATA STRUCTURES

# 1. practice list Data structure
fruits = ["banana","apple", "orange"]

# ADD ELEMENTS
# add in last
fruits.append("lokeshwar")
# add whole list in existing list
fruits.extend(["papaya", "coconut"])
# insert at index
fruits.insert(1,"Zeera")

# REMOVE ELEMENTS
# remove by element
fruits.remove("apple")
# remove last element
fruits.pop();
# fruits.clear() # REMOVE ALL element

# Split elements
print(fruits[::-1])

# fruits.sort()
print(fruits)


#2. TUPLES DATA STRUCTURE (same as list)
fruits = ("banana", "apple", "papaya")
print(type(fruits))


# 3. Dictionary data structure

details = {
    "name":"Lokeshwar",
    "sem":5,
    "branch":"CSE",
    "college":"RSR"
}
print(details["name"])
# change values
details["sem"] = 6
# add new values
details["gender"] = "male"
# get all keys 
print(details.keys())
print(details.values())
print(details.items())
print(details)


# 4. SET data structure

friends = {"lokeshwar","surendra","puran","takeshwar"}

