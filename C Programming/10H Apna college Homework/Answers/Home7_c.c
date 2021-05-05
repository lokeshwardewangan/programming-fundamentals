// Question 21 : 
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter NO of Elements : ");
    scanf("%d", &n);
    int a[n];
    printf("Enter Elements : \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    // processing
    // printf("Which index you want change : ");
    // scanf("%d", &i);
    printf("Enter Value of last index = ", i);
    scanf("%d", &a[n-1]);
    printf("\nThe Elements are : ");
    // printing values
    for (int i = 0; i < n; i++)
    {
        printf("%d  ", a[i]);
    }
    return 0;
}