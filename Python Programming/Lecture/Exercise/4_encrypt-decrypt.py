
# # SECRET CODE

# # encrypt
# # 1. if word is 2 then just reverse
# # 2. if more that 2 then remove first char and reverse rest word and then append that character into word
# # and add three random word after before

# # decrypt
# # 1. if word is 2 then just reverse
# # 2. if more that 2 then remove 3 char after before remove last char and reverse rest word and
# # then append that removed char in first of word

import random

def decrypt(word):
    if(len(word)<=2):
        return word[::-1]
    else:
        # remove after before three random number
        word = word[3:-3]
        firstWord = word[0]
        word = word[1:][::-1] 
        word = firstWord + word
        return word

def encrypt(word):
    if(len(word)<=2):
        return word[::-1]
    else:
        firstWord = word[0]
        word = word[1:]
        word = word[::-1]
        word = firstWord + word;
        random1 = ""
        for i in range(3):
            random1 = random1 + chr(random.randrange(ord('a'),ord('z')))
        word = random1 + word
        random1 = ""
        for i in range(3):
            random1 = random1 + chr(random.randrange(ord('a'),ord('z')))
        word = word + random1
        return word


word = input("Enter word : ")
ans = encrypt(word)
print(f"Encrypted: {ans}")
ans = decrypt(ans)
print(f"Decrypted: {ans}")


