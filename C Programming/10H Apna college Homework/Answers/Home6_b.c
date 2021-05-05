// Question 17 : Write a program in C to print the elements of an array in reverse order.

#include <stdio.h>
int main()
{
    int n, a[8];
    printf("Enter no of Elements : ");
    scanf("%d", &n);
    printf("Enter Array Elements : \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("The reverse of Array is : \n");
    for (int i = n - 1; i >= 0; i--)
    {
        printf("The a[%d] = %d\n", i+1, a[i]);
    }

    return 0;
}