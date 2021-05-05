import time


hour = int(time.strftime('%H'))
minute = int(time.strftime('%M'))
second = int(time.strftime('%S'))

print("Current time is {}hour:{}minute:{}second".format(hour, minute, second));

if hour>=0 and hour<12 :
    print("Good Morning Sir!");
elif hour>=12 and hour<15 :
    print("Good Afternoon Sir!")
elif hour>=15 and hour<17 :
    print("Good Evening Sir!")
else:
    print("Good night Sir!")