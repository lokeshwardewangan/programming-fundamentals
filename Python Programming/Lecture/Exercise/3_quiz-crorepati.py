
questions = [
    ["Capital of India: ", "Delhi", "Mumbai", "Kolkata", "Chennai", "Delhi"],
    ["National animal of India: ", "Tiger", "Lion", "Elephant", "Leopard", "Tiger"],
    ["National flower of India: ", "Lotus", "Rose", "Jasmine", "Sunflower", "Lotus"],
    ["Year of India's Independence: ", "1947", "1950", "1945", "1960", "1947"],
    ["Number of states in India: ", "29", "30", "28", "31", "28"],
    ["Longest river in India: ", "Ganges", "Yamuna", "Brahmaputra", "Godavari", "Ganges"],
    ["Oldest city in India: ", "Varanasi", "Delhi", "Mumbai", "Agra", "Varanasi"]
]

print("\n NOTE : Total {} Question Attempt All :-".format(len(questions)))

score = 0

for q in questions: 
    print("\nQ{}. {}".format(questions.index(q)+1,q[0]))
    print("1.{}  2.{}  3.{}  4.{}".format(q[1],q[2],q[3],q[4]))
    ans = int(input("Ans : "))
    if(q[ans]==q[5]):
        print("Correct You get 1Lakh!")
        score = score + 1
    else :
        print("Incorrect! ans is : {}".format(q[5]))
        
if score==0:
    print("\nYou loss! Total 0 points")
else:
    print("\nCongrats! Total won {}Lakhs".format(score))
        
        