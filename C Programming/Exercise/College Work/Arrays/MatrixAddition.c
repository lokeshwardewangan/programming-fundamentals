#include <stdio.h>
int main(int argc, char const *argv[])
{
    int r,c,a[10][10],b[10][10],p[10][10],sum=0;
    printf("\nThis is Matrix Addition");
    printf("\nEnter rows and Colomns\n");
    scanf("%d %d",&r,&c);
    printf("\nEnter 1st Matrix Elements\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }
    printf("\nYou Entered Matrix is :\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");        
    }
    printf("\n\nEnter 2nd Matrix Elements\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("\nYou Entered Matrix is :\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }
    printf("\n\nAddition of Matrix is : \n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            p[i][j] = a[i][j] + b[i][j];
            // sum = p[i][j];
        }
        
        
    }
    // result printing
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t",p[i][j]);
        }
        printf("\n");
        
    }
    printf("\n");    
    return 0;
}
