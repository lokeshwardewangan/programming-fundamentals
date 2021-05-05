#include <stdio.h>

void swap(int *, int *);

int main()
{
    int a, b;
    printf("Enter 1st num : ");
    scanf("%d", &a);
    printf("Enter 2st num : ");
    scanf("%d", &b);
    printf("Before call function a = %d, b = %d ", a, b);
    swap(&a, &b);
    printf("\nAfter call function a = %d, b = %d", a, b);
    return 0;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
