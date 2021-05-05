#include <stdio.h>

void main()
{
    int num, sum = 0;
    while (1)
    {

        printf("\nEnter Number : ");
        scanf("%d", &num);

        printf("Reverse = ");
        while (num > 0)
        {
            int rem = num % 10;
            printf("%d ", rem);
            sum = sum + rem;
            num = num / 10;
        }
        printf("\nSum is = %d\n", sum);

    }
}