# Password Cracker
from random import *
user_pass=input("Enter your password:-")
password=['0','1','2','3','4','5','6','7','8','9']
guess=""

while(guess!=user_pass):
    guess=""
    for num in range (len(user_pass)):
        guess_num=password[randint(0,9)]
        guess=str(guess_num)+str(guess)
        print(guess)
print("Your password is",guess)