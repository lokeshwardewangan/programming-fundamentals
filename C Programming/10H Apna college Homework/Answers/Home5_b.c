// Question 13: Write a function to find square root of a number.

#include <stdio.h>
#include <math.h>

void sqroot(float x);

int main()
{
    float n;
    printf("Enter Number for square root :\n");
    scanf("%f",&n);
    sqroot(n);
    return 0;
}

void sqroot(float x)
{
    printf("The root of %.2f is = %.2f",x,sqrt(x));
}