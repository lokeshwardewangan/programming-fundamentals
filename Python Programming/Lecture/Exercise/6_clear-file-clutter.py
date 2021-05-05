

import os 
import random

# # get input no of random string
# def getRandom(no):
#     mainRandom = ""
#     for i in range(no):
#         mainRandom = mainRandom + chr(random.randint(97,122))
#     return mainRandom

# # If data folder not exist then creates
# if not os.path.exists("data"):
#     os.mkdir("data")

# # change directory to data and create random png
# os.chdir("D:/LP/Python Programming/Lecture/data")
# # for i in range(50) :
# #     os.system(f"type nul>{getRandom(5)}.png")

# Get all folders and change all name to sequence 
folders = os.listdir("data")
for index,folder in enumerate(folders) :
    os.rename(f"data/{index+1}.png",f"data/{folder}")

