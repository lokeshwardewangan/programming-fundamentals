
#include <stdio.h>

int fact(int);

void main()
{
    int inpt;
    printf("\nEnter Number : ");
    scanf("%d",&inpt);
    printf("Factorial of %d is %d",inpt,fact(inpt));

}

int fact(int a)
{
    if(a==0 || a==1)
        return 0;
    else
        return a*fact(a-1);
}