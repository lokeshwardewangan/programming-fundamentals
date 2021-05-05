#include <stdio.h>
// what is main function argument
// what is void variable
void main()
{
    int num;
    printf("Enter Number : ");
    scanf("%d",&num);

    for (int i = 1; i <= num; i++)
    {
        for (int k = num; k >= i; k--)
        {
            printf(" ");
        }
        
        for (int j = 1; j <= i; j++)
        {
            printf(" *");
        }
        printf("\n");
    }
    
}

