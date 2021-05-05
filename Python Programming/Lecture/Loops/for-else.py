# The else block executes after the entire loop has completed its iterations, 
# unless the loop was exited early using a break statement.

for i in range(6) :
    if i==4:
        # break
        pass
    print(i)
else : # only excecute when successfully excecute till end element
    print("Sorry no i")