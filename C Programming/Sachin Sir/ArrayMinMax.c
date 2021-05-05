#include <stdio.h>
int main()
{
    int digits;
    printf("Enter Digits : ");
    scanf("%d", &digits);
    int a[digits];
    printf("Enter Number's : ");
    for (int i = 0; i < digits; i++)
    {
        scanf("%d", &a[i]);
    }

    // processing for large or small number
    int large = a[0], min, max;
    for (int i = 0; i < digits; i++)
    {
        if (large > a[i])
        {
            large = a[i];
            min = large;
        }
        else
        {
            large = a[i];
            max = large;
        }
    }
    printf("Max is : %d , Min is %d", max, min);
    return 0;
}