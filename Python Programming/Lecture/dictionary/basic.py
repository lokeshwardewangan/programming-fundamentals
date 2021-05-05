# before python 3.7 dictionary is unordered 
# now dictionary is ordered

info = {
    "name":"Lokeshwar",
    "sem":5,
    "isPresent":True,
}

# two way get value by indivisual key
print(info.get("name")) # return None when not found
print(info["sem"]) # throw error when not found 

# access all keys
print(info.keys() )
# access al values
print(info.values())
# access all key-pairs
print(info.items())
print(info)
 
# can iterate all info keys values
for i in info :
    print(f"{i} : {info[i] }")

print("HII")
for key,value in info.items():
    print(f"{key}:{value}")