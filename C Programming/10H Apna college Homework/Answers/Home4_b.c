// Question 10 : Write a program to check if a number is prime or not.

#include <stdio.h>
int main()
{
    while (1)
    {
        // code start from here
        int n, a = 0;
        printf("\n\nEnter number : ");
        scanf("%d", &n);
        for (int i = 1; i <= n; i++)
        {
            if (n % i == 0)
            {
                a++;
            }
        }
        if (a == 2)
        {
            printf("Yes! Prime number : %d %d ", 1, n);
        }
        else
        {
            printf("Not prime number ");
        }
    }
    return 0;
}