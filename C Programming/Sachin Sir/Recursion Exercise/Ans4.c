// 4. Write c program to print array elements

#include <stdio.h>

void arr(int a[]);

int main()
{
    int length;
    printf("Enter length of Array : ");
    scanf("%d",&length);
    int a[length];
    printf("Enter %d digits : ",length);
    for (int i = 0; i < length; i++)
    {
        scanf("%d",&a[i]);
    }
    arr(a);
    
    return 0;
}
int i = 0;

void arr(int a[])
{
    printf("%d ",a[i]);
    i = i + 1;
    arr(a);
}