#include <stdio.h>

int fibb(int);
int main()
{
    int n;
    printf("Enter index of fibb : ");
    scanf("%d",&n);
    printf("Sum of %dth index is %d",n,fibb(n));

    return 0;
}

int fibb(int a) //5
{
    int sum;
    if(a==0)
        sum = 0;
    else if(a==1)
        sum = 1;
    else 
        sum = fibb(a-1) + fibb(a-2);

    return sum;
}

