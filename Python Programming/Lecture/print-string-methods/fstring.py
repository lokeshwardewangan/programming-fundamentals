
# 1st method to format variables in python
letter = "Hey my name is {0} and I am from {1}"
country = "India"
name = "Lokeshwar"
currencyValue = 80.345343
print(letter.format(name,country))

# 2nd method is fstring in python
# use f and string fstring f""

# use :.2f for first two int of float 

text = f"My name is {name} and country is {country} price is {currencyValue:.2f}"
print(text)
print(type(text))


# if we want to display real text with curly braces
text = f"My name is {{name}} and country is {{country}} price is {{currencyValue:.2f}}"
print(text)