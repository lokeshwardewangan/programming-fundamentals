
#👉 String is immutable : means when apply method then it is not change in existing string
# it make separate string and copied that then apply methods

#👉We cannot change when operation on string it make copy of string

# length of string
text = "Lokeshwar is good boy"
print(len(text))

print(text.upper()) # change uppercase

print(text.lower()) # change to lowercase

text1 = "        Hey bro      "
print(text1.strip()) # trime front back spaces

print(text.replace("Lokeshwar","Takeshwar")) # replace all occurences

#👉 convert words to list
print(text.split(" ")) # between words created list

text2 = "Lokeshwar is good bOY"
print(text2.capitalize()) #first letter capital rest lower

print(text.center(20)) # make spaces in front total words 20 (space+words)

print(text.count("is")) # count word occurences

print(text.endswith("boy")) # if ends with that words

print(text.startswith("is")) # if the is starts of string

# find vs index
print(text.find("is")) # return first index if not then reutrn -1
print(text.index("is")) # return first index but get error when not found

word = "Lokeshwar002"
print(word.isalnum()) # return true if contains alphabate and number
print(word.isalpha()) # return true if only contains alphabate
word = "LOKESHWAR"
print(word.islower()) # if all is lowercase
print(word.isupper()) # if all is uppercase

text = "Lokeshwar \n Prasad"
print(text.isprintable()) # if having characters only 

text3 = "      "
print(text3.isspace()) # if all space contains

text4 = "hey bro whatsapp"
print(text4.title()) # convert first letter word capital

print(text.istitle()) # if all word first letter is capital return true

