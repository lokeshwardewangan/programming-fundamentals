// Question 16: Write a program in C to find the maximum number between two numbers using a pointer.

#include <stdio.h>

int maxi(int *x, int *y);

int main()
{
    int a, b;
    printf("Enter two number : ");
    scanf("%d %d", &a, &b);
    if (a == b)
    {
        printf("Both are equal ");
    }
    else
    {
        printf("%d is maximum", maxi(&a, &b));
    }
    return 0;
}

int maxi(int *x, int *y)
{
    if (*x > *y)
    {
        return *x;
    }
    else if (*x < *y)
    {
        return *y;
    }
}