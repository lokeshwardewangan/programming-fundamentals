#include <stdio.h>
int fibbo(int a)
{
    if (a==1 || a==0)
    {
        return 0;
    }
    else if (a==2)
    {
        return 1;
    }
    else
    {
        return (fibbo(a-1) + fibbo(a-2));
    }
}
int main() {
    int n;
    printf("This is Fibbonaci Series \n");
    printf("Which index You want\n");
    scanf("%d",&n);
    printf("Index %d is %d",n,fibbo(n));
    return 0;
}