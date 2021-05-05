#include <stdio.h>
int main(int argc, char const *argv[])
{
    int r,c,a[10][10];
    printf("\nEnter Rows and Colomns\n");
    scanf("%d %d", &r,&c);
    printf("Enter Number for Matrix\n");
    for (int i=0; i<r ; i++) {
        for (int  j = 0; j < c; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    // results
    printf("\nMatrix is: \n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
        
    }
    
    return 0;
}
