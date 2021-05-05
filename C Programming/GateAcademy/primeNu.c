#include <stdio.h>
int main()
{
    while (1)
    {

        int number, count = 0;
        printf("\nEnter number : ");
        scanf("%d", &number);
        for (int i = 1; i <= number; i++)
        {
            if (number % i == 0)
            {
                count++;
            }
        }
        if (count == 2)
        {
            printf("%d is Prime Number \n", number);
        }
        else
        {
            printf("%d is not prime number \n",number);
        }
    }

    return 0;
}