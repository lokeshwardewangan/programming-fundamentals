
# Directly using input function with giving message

# name = input("Enter Your Name : ")
# print("Your Name is {}".format(name))

#👉 String is sequence of characters

name = "Lokeshwar is good boy";
print(name)

#👉 if want to print double or single quote then use that
text = 'My Name is "Rahul"' # single quote inside double
print(text)
text = "Virat kohli is 'Cricketer'" # double quote inside single
print(text)
# can also use escape sequence characters
text = "Lokeshwar is good \"Student\""
print(text)

#👉 Multiple line string can use single or double
sentence = """ Hey!
Nice to meet you bro!
Many happy returns 
of the day """ # can also use single quotes
print(sentence)

#👉it acts as array of characters
print(text[0])
print(text[1])

#👉 can print all using for loop
for char in text : 
    print(char)

if "lok" in 'Mahalok':
    print("Yes")