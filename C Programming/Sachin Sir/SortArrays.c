#include <stdio.h>

void main()
{
    int digits;
    printf("Enter Digits You Enter : ");
    scanf("%d", &digits);
    int arr[digits];
    printf("Enter Number s : ");
    for (int i = 0; i < digits; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("You Entered \n");
    for (int i = 0; i < digits; i++)
    {
        printf("%d ", arr[i]);
    }

    // sorting Process
    for (int i = 0; i < digits - 1; i++)
    {
        for (int j = i + 1; j < digits; j++)
        {
            if(arr[i]>arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("\nSorted are : \n");
    for (int i = 0; i < digits; i++)
    {
        printf("%d ",arr[i]);
    }
}