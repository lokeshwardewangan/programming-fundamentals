#include <stdio.h>
int main()
{
    // matrix is 2*2;
    int a[3][3], b[3][3], c[3][3],sum;
    printf("\nThis is Multiplication table\n");
    printf("Enter 1st Matrix\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nEnter 2nd Matrix\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            sum = 0;
            for (int k = 0; k < 2; k++)
            {
                sum = sum + a[i][k] * b[k][j];
                c[i][j] = sum ;
            }
        }
    }

    // printf("\n");
    printf("\nMultiplication is : \n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("\t%d",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
