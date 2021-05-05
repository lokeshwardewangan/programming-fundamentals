#include <stdio.h>


void swap(int* x,int* y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int a ,b ;
    printf("Enter Number A :\n");
    scanf("%d",&a);
    printf("Enter Number B :\n");
    scanf("%d",&b);
    swap(&a,&b);
    printf("\nValue of A = %d ,, B = %d \n",a,b);
    printf("\n");
    return 0;
}