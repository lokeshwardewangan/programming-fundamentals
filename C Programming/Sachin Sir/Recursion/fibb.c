#include <stdio.h>

int fibbo(int);
void fibb(int);

void main()
{
    int a;
    printf("Index no enter : ");
    scanf("%d", &a);
    printf("Sum is %d",fibbo(a));
}



int fibbo(int a)
{
    if(a==0)
        return 0;
    else if(a==1)
        return 1;
    else 
        return fibbo(a-1) + fibbo(a-2);
}













void fibb(int x)
{
    int a = 0, b = 1, c;
    printf("%d ", a);
    printf("%d ", b);
    if (x > 2)
    {
        for (int i = 3; i <= x; i++)
        {
            c = a + b;
            printf("%d ", c);
            a = b;
            b = c;
        }
    }
}