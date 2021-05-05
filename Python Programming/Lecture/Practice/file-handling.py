

# TRADITONAL WAYS OF FILE-HANDLING

# file = open('sample.txt', 'r+')
# file.write("Heelo bro my name is lokeshwar")

# while True:
#     content = file.readline()
#     if(not content):
#         break
#     print(content)


# PROFESSIONAL WAYS OF FILE-HANDLING
with open('sample.txt', 'r+') as file :
    file.seek(10)
    content = file.read(10)
    print(content)
    
    file.close()


# READ binary file content
# with open('lokeshwar.jpg', 'rb') as binary_file:
#     data = binary_file.read()
#     print(data)

  
 