#include <stdio.h>

int star(int in1)
{
    for (int i = 0; i < in1; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    
}


int main()
{
    int a,b,fact = 1;
    printf("\nEnter Rows You want to print\n");
    scanf("%d",&a);
    printf("\nPress 1 for Traingular star & 2 for Reverse Traingular star\n");
    scanf("%d", &b);
    star(a);

    return 0;
}
