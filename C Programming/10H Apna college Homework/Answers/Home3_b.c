/* Question 8 : Write a program to check if the given number is a natural number.
(Natural numbers start from 1) */

#include <stdio.h>
int main()
{
    int n;
    printf("Enter Number : ");
    scanf("%d",&n);
    if(n>0)
    {
        printf("Natural number ");
    }
    else {
        printf("Not natural number ");
    }
    return 0;
}
