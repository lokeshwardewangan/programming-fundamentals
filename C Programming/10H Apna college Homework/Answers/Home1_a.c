// Question : Write a program to calculate perimeter of rectangle.Take sides, a & b, from the user.

#include <stdio.h>

int perimeter(int a, int b);

void main()
{
    int a, b;
    printf("Calculate Perimeter of Rectangle :\n");
    printf("Enter Length and Width : ");
    scanf("%d %d", &a, &b);
    printf("Perimeter of rectangle is %d",perimeter(a,b));
}

int perimeter(int a, int b)
{
    int peri = 2*a + 2*b;
    return peri;
}