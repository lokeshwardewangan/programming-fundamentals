#include <stdio.h>

void main()
{
    while (1)
    {
        int num;
        printf("\nEnter index no : ");
        scanf("%d", &num);
        int a = 0, b = 1;
        printf("%d ", a);
        printf("%d ", b);
        for (int i = 3; i <= num; i++)
        {
            int temp = a + b;
            printf("%d ", temp);
            a = b;
            b = temp;
        }
    }
}