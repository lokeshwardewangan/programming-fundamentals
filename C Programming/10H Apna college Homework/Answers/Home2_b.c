// Question 5 : Write a program to check if given character is digit or not.

#include <stdio.h>
#include <stdlib.h>
int check(char x);
int main()
{
    while (1)
    {
        //  main logic code
        char n;
        printf("\n\nEnter Character : ");
        scanf(" %c", &n);
        // check(n); // calliing funtion
        if (n >= '0' && n <= '9')
        {
            printf("The number is Digit");
        }
        else
        {
            printf("The number is not digit");
        }
    }
    return 0;
}

// Different method function
int check(char n)
{
    int x = n;
    for (int i = 48; i < 58; i++)
    {
        if (x == i)
        {
            printf("Given Character is Number \n");
            exit(0);
        }
    }
    printf("Given character is not number \n");
}