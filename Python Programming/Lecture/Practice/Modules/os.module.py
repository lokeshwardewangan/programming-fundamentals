
#3️⃣ os module : we can do everything which we do in terminal
import os 

# get current working dir
print(os.getcwd())

# change directory
# os.chdir('D:\LP\Python Programming\Lecture\list')

# get list directories
# print(os.listdir('D:\LP\Python Programming\Lecture\list'))
print(os.listdir(os.getcwd()))

# make directory
os.mkdir(f"./newdirectory")
# for i in range(10):
#     os.mkdir(f"./newdirectory{i}")


# remove directory
os.rmdir(f"./newdirectory")

# for i in range(10):
#     os.rmdir(f"./newdirectory{i}")


# We can give some commands also use os.system(commands)
# create empty file
os.system('type nul > temp.txt')
# remove file
os.remove('temp.txt')

os.system("dir")
