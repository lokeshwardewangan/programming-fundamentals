# can be duplicate values 

number = [11,15,4,9,2]
print(number)
# add in last
number.append(100)
# increasing sort (if alphabate then by order)
number.sort()
# decreasing sort
number.sort(reverse=True)
# reverse original list
number.reverse()

number = [11,15,4,9,2,11]
# find index of first occurence by giving value
print(number.index(11)) # giving error when not found

# serch element in custom start end
print(number.index(11,2,5)) # index(element,start,end)
# start must provide end in optional also

# count no of occurences
print(number.count(11))

# copy list
# m = number # same memoryo location but name different
# m[0] = "Lokeshwar"
# when changed m value then affect number so use copy method to avoid that

m = number.copy() # made separate copy in memory
m[0] = "lokeshwar"
print(m)

# insert in list
number.insert(0,10)

# extends
temp = [100,200,300,400]
number.extend(temp)

# can also do
# number = number + temp

# remove from list
number.remove(400)

# remvoe from last
number.pop()

# remove all elements
# number.clear()


print(number)


s  = [1,5,3,4,5,6]


