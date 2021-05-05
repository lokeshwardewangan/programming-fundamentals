/* Question 2 : print program
100
200  202
300  304  308
400  406  412  418
.
.
900  916  932  ...  ...  ... 1028           */

/*
//following is My code , gateacademy ans is bottom

#include <stdio.h>
int main()
{
    int a = 100, b = 0, c;
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 1; j++)
        {
            c = a;
            if (c == 100)
            {
                printf("%d  ", c);
            }
            else
            {
                printf("%d  ", c);
                b = c;
                for (int k = 0; k <= i - 1; k++)
                {

                    b = b + 2 * i;
                    printf("%d  ", b);
                }
            }
        }
        printf("\n");
        a = a + 100;
    }
    return 0;
}               */

// gate academy answer

#include <stdio.h>
int main()
{
    int a, n, b = 0;
    printf("Enter rows : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        a = i * 100;
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", a);
            a = a + b;
        }
        printf("\n");
        b = b + 2;
    }
    return 0;
}
