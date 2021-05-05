#include <stdio.h>
int main()
{
    int a, b;
    int *x = &a, *y = &b;
    printf("Enter two Number\n");
    scanf("%d %d", &a, &b);
    printf("Sum of Numbers are %x ", *x + *y);
    return 0;
}
