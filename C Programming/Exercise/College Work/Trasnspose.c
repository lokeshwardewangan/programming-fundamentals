#include <stdio.h>
int main(int argc, char const *argv[])
{
    int r,c,a[10][10],b[10][10],p[10][10],sum=0;
    printf("\nThis is Matrix Addition");
    printf("\nEnter rows and Colomns\n");
    scanf("%d %d",&r,&c);
    printf("\nEnter Matrix Elements\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }

    printf("\nYou Entered Matrix is : \n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");        
    }

    printf("\nTranspose of Matrix is : \n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t",a[j][i]);
        }
        printf("\n");        
    }
    return 0;
}