#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b, n,i = 0;
    printf("\nHow many time You add \n");
    scanf("%d", &n);
lokeshwar:
    printf("Enter two numbers : ");
    scanf("%d %d", &a, &b);
    printf("The sum of %d + %d = %d\n\n", a, b, a + b);
    i++;
    if(i==n)
    {
        printf("The totel attemps is %d",i);
        exit(0);
    }
    goto lokeshwar;

    return 0;
}