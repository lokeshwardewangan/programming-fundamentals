// Print star pattern


#include <stdio.h>
int main()
{
    int a,b,fact = 1;
    printf("\nEnter Rows You want to print\n");
    scanf("%d",&a);
    printf("\nPress 1 for Traingular star & 2 for Reverse Traingular star\n");
    scanf("%d", &b);
    if (b==1)
    {
        for (int i = 0; i < a; i++) 
        {
            for (int j = 0; j < a; j++)
            {
                printf("*\n");
            }
            
        }
        printf("*\n");
        
    }
    return 0;
}

