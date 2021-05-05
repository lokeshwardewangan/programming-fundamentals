// Question 20 : Write a program to print the largest number in an array.

#include <stdio.h>
int main()
{
    int size, a[10];
    printf("Enter Arrray size : ");
    scanf("%d", &size);
    printf("Enter Arrays Elements :\n");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }
    int m = size - 1;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[j] > a[j + 1])
            {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
        m--;
    }

    printf("The largest number is %d",a[size-1]);

    return 0;
}
