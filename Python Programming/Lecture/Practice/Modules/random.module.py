
# 6️⃣5️⃣4️⃣ 

# 2️⃣ random module 
import random 

# give 0 to 1 
random_number = random.random() 
print(f"randome {random_number}")

# integer between a to b 
random_number = random.randint(4,100) 
print(f"Integer random number {random_number}")

# floating between a to b
random_number = random.uniform(4,100)
print(f"Floating random number {random_number}")

# return random selected element from range
random_number = random.randrange(0,100,5) # divisible by 5
print(f"random range {random_number}")

# random choices
fruits = ["banana","papaya","orange","coconut"]
print(f"random fruits {random.choice(fruits)}")
