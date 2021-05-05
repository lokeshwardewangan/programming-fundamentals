// Question 12 : Write a function to find sum of digits of a number.

#include <stdio.h>

int sum(int x);

int main()
{
    int n;
    printf("Enter any Number : ");
    scanf("%d", &n);
    printf("Sum of %d digits are : %d", n, sum(n));
    return 0;
}

int sum(int x)
{
    int net = 0;
    while (x > 0)
    {
        int a = x / 10;
        x = x % 10;
        net = net + x;
        x = a;
    }
    return net;
}