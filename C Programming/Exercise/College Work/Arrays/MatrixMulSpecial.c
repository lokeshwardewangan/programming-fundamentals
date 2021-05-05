#include <stdio.h>
int main(int argc, char const *argv[])
{
    int r1,c1,r2,c2,a[10][10],b[10][10],c[10][10];
    printf("\n*Multiplication of Matrix*\n");
    printf("Enter 1st Matrix Rows Colomns\n");
    scanf("%d %d",&r1,&c1);
    printf("Enter 2st Matrix Rows Colomns\n");
    scanf("%d %d",&r2,&c2);
    printf("\nEnter 1st Matrix Elements\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nEnter 2nd Matrix Elements\n");
    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    // process multiplication
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            c[i][j] = 0;
            for (int k = 0; k < r1; k++)
            {
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
            }
        }
    }

    // print multiplication 
    printf("\n>> Matrix Multiplication is : \n");
    printf("   ___ ___ ___ ___\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("  |  %d",c[i][j]);
        }
        printf(" |\n");
    }
    printf("   --- -- -- -- ---");
    printf("\n\t      (%d * %d)\n\n",r1,c2);
    return 0;
}
