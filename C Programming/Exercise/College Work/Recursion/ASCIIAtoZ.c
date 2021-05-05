#include <stdio.h>
int main()
{
    int a;
    while(1)
    {
        printf("\nPress 1 print Small letter \nPress 2 print Capital letter\n");
        scanf("%d",&a);
        if (a==1)
        {
            printf("Small letters Are :\n");
            for (int i = 97; i <= 122; i++)
            {
                printf("%c ",i);
            }
            printf("\n-- -- -- -- -- -- -- -- \n");
        }
        else if (a==2)
        {
            printf("Capital letters Are :\n");
            for (int i = 65; i <= 90; i++)
            {
                printf("%c ",i);
            }
            printf("\n-- -- -- -- -- -- -- -- \n");
        }
        else 
        {
            printf("Enter Right input\n");
        }
    }
    return 0;
}