# we can giving anonymous function which have not name called lambda function

def double(x):
    return x*2
print(double(5))

# lambda function is smalll anonymous function without a name, It is defined using lambda keyword
# we mostly use lambda function when pass function inside function
# used situation where small function is required for short period of time
# they are commonly used as argument to higher order function, such as map filter reduces

sq = lambda x:x*x
print(sq(5))

# can take multiple parameter with use commans
av = lambda x,y:(x+y)/2
print(av(3,4))

# we can use sum args
allSum = lambda *args:sum(args)
print(allSum(2,3,3,4))


# We can pass function inside the function
def apply(fx,value):
    return 5 + fx(value)

# print(apply(sq,4))
print(apply(lambda x:x*3,3))