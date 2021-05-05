# we can handle file open write read close
# we need to mention purpose of that

# r: open an existing file for a read operation.
# w: open an existing file for a write operation. If the file already contains some data then it will be overridden but if the file is not present then it creates the file as well.
# a: open an existing file for append operation. It won’t override existing data.
# r+: To read and write data into the file. The previous data in the file will be overridden.
# w+: To write and read data. It will override existing data.
# a+: To append and read data from the file. It won’t override existing data.
# rb : read as binary
# rt : read as text

# Key Differences r+ vs w+:
# r+ preserves the existing content of the file, while w+ removes the existing content before writing.
# If the file does not exist, r+ raises an IOError, while w+ creates a new file.
# In both modes, the file pointer is initially positioned at the beginning of the file, but you can use seek() to move it.
# Choose the appropriate mode based on whether you want to preserve existing content (r+) or start with a clean slate (w+).

# if write mode open then file automatically created if not exist

#👉 Open existing file on r mode
# f = open('myfile.txt','r')
# text = f.read()
# print(text)
 
# 👉if file is not created then write is created
# f = open('myfile.txt','w')
# f.write("This is write on file!\n")

# f = open('myfile.txt','a')
# f.write("Lokeshwar is Shopping on Amazon!\n")

f = open('myfile.txt','r')
# f.write("Lokeshwar is Shopping on Amazon!\n")


print(type(f))

# print(f.read()) # real all 
# print(f.readline()) # read line

# read all alines
while True:
    line = f.readline()
    print(line)
    if not line:
        print(line,type(line))
        break

 
# resources must be close
f.close()
