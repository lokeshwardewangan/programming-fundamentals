// Question 7 : Write a program to check if a given number is Armstrong number or not.

#include <stdio.h>
int main()
{
    while (1)
    {
        // main code is start form Here
        int x, n, b = 1, sum = 0;
        printf("\nHow many digit you want?\n");
        scanf("%d", &x);
        printf("Enter Number :");
        scanf("%d", &n);
        int num = n;
        // first we read all numbers
        while (n > 0)
        {
            b = 1;
            int a = n / 10;
            n = n % 10;
            for (int i = 0; i < x; i++)
            {
                b = b * n;
            }
            sum = sum + b;
            n = a;
        }
        if (num == sum)
        {
            printf("Number is Armstrong \n");
        }
        else
        {
            printf("Not! Armstrong \n");
        }
    }
    return 0;
}