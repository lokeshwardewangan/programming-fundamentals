#include <stdio.h>

void swap(int, int);

int main()
{
    int a, b;
    printf("\nEnter 1st Num : ");
    scanf("%d", &a);
    printf("Enter 2st Num : ");
    scanf("%d", &b);
    printf("Before call function a=%d, b=%d", a, b);
    swap(a, b);
    printf("\nafter call function a=%d, b=%d", a, b);
    return 0;
      
}


void swap(int x, int y)
{
    int temp = x;
    x = y;
    y = temp;
}