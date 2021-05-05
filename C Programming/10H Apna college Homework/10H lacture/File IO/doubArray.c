#include <stdio.h>

int main()
{
    char a[20];
    printf("Enter 5 number : \n");
    for (int i = 0; i < 5; i++)
    {
        scanf(" %c", &a[i]);
        printf("\n%c\n",a[i]);
    }

    return 0;
}