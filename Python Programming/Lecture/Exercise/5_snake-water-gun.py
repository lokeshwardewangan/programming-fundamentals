import random


# s w -> s
# w g -> w
# g s -> s


score = 0

question = ["Snake", "Water", "Gun"]

print("NOTE! 10 Attempts Only :-")
i = 10

while(i>=1):
    print(f"\nRest Attempt : {i}")
    print(f"1.{question[0]}  2.{question[1]}  3.{question[2]}")
    choice = int(input("Enter : "))
    choice = choice - 1
    rand = random.randrange(1,4)
    rand = rand - 1
    if(question[choice]==question[rand]) :
        print(f"Tie Game!")
    elif(question[choice]=="Snake" and question[rand]=="Water"):
        print("You Won ! +10")
        score = score + 10
    elif(question[choice]=="Water" and question[rand]=="Snake"):
        print("You Loss! Won:Snake")
    elif(question[choice]=="Water" and question[rand]=="Gun"):
        print("You Won ! +10")
        score = score + 10
    elif(question[choice]=="Gun" and question[rand]=="Water"):
        print("You Loss! Won:Water")
    elif(question[choice]=="Gun" and question[rand]=="Snake"):
        print("You Loss! Won:Snake")
    elif(question[choice]=="Snake" and question[rand]=="Gun"):
        print("You Won! +10")
        score = score + 10
    else:
        print("Please Enter valid input")
    i = i - 1



print(f"\nYou {"Won" if score>=50 else "Loss"}! Score is {score}")