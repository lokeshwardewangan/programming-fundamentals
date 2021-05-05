// Quesion 6 : Write a program to print the smallest number of two

#include <stdio.h>
#include <stdlib.h>
int main()
{
    while (1)
    {
        // main code start
        int a, b, c;
        printf("\npress 1 for Smallest from 3 num \n");
        printf("press 2 for Smallest from 2 num \n");
        printf("press any for Exit \n ");
        scanf("%d", &a);
        switch (a)
        {
        // when three numbers
        case 1:
            printf("Enter three numbers : ");
            scanf("%d %d %d", &a, &b, &c);
            if (a < b)
            {
                if (a < c)
                {
                    printf("%d is smallest number \n", a);
                }
                else
                {
                    printf("%d is smallest number \n", c);
                }
            }
            else
            {
                if (b < c)
                {
                    printf("%d is smallest number \n", b);
                }
                else
                {
                    printf("%d is smallest number \n", c);
                }
            }
            break;
        // when two numbers
        case 2:
            printf("Enter two numbers : ");
            scanf("%d %d", &a, &b);
            if (a > b)
            {
                printf("%d is smallest ", b);
            }
            else
            {
                printf("%d is smallest ", a);
            }
            break;

        // when exit
        default:
            printf("You are Exit ");
            exit(0);
        }
    }
    return 0;
}