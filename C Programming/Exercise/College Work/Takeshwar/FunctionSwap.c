#include <stdio.h>
int swap(int x,int y)
{
    int *a,*b,*temp;
    a = &x;
    b = &y;
    //before swapping
    printf("\nBefore swape Value of A = %d , B = %d",*a,*b);
    //then swaping
    temp = a;
    a = b;
    b = temp;
    printf("\nAfter swap Value of A = %d , B = %d",*a,*b);
}

int main()
{
    int x,y;
    printf("Enter Value of A :");
    scanf("%d", &x);
    printf("Enter Value of B :");
    scanf("%d", &y);
    swap(x,y);
    return 0;
}
