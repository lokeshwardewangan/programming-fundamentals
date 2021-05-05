// Question 2 : Take a number(n) from user & output its cube(n*n*n).

#include <stdio.h>

int cube (int x);

int main()
{
    int a;
    printf("Cube of Numbers ");
    printf("\nEnter Number : ");
    scanf("%d", &a);
    printf("The cube of %d is %d",a,cube(a));
    return 0;
}

int cube(int x)
{
    x = x * x * x;
    return x;
}