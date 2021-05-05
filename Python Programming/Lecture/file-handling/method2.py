# seek()
# tell()
# truncate()


with open('myfile.txt','w') as f :
    f.write("Hello from CSE")
    # trunket delete next given all words
    f.truncate(5)

# 👉 short hand file open not need to close
with open('myfile.txt','r') as f:
    print(type(f))

    #👉 seek() tells start from given index
    f.seek(10)
    data = f.read(5) # read argument give next character read
    print(data)
    
    
    #👉 tell() it return current position of file read
    print(f.tell())
    
