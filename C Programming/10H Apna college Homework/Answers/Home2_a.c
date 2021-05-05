// Quesion 4: Write a program to print the average of 3 numbers.

#include <stdio.h>

int main()
{
    int a,b,c;
    printf("Average of Three Numbers \n");
    printf("Enter three Numbers : ");
    scanf("%d %d %d", &a, &b, &c);
    int ave = (a + b + c) / 3;
    printf("Average of %d %d %d is %d", a, b, c, ave);
    return 0;
}
