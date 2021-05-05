import time

# connditional statement

# operator used : ==, <= , >= , != , < , >

# age = int(input("Enter Age : "))

# if age < 18 :
#     print("You cannot vote")
# elif age > 18 :
#     print("You can vote")
# else : 
#     print("Your age is 18 can vote")


# Exericise : print good morning if time is morning use time module


hour = int(time.strftime("%H"))
minute = time.strftime("%M")
second = time.strftime("%S")

date = time.strftime("%D")
month = time.strftime("%h")
year = time.strftime("%Y")
print(month)
print(year)
print(date)

if(hour>=0 and hour<12):
    print("Good Morning!")
elif(hour>=12 and hour<15):
    print("Good Afternoon!")
elif(hour>=15 and hour<18 ):
    print("Good Evening!")
else:
    print("Good Night Bro!")

