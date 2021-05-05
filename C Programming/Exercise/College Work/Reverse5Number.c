#include <stdio.h>
#include <conio.h>
void main() 
{
    int a,b,c,d,e,n;
    printf("\n*THIS IS PRINT INVERSE OF NUMBER*\n");
    printf("\nEnter 5 Digit Number\n");
    scanf("%d",&n);
    a = n % 10;
    n = n / 10;
    b = n % 10;
    n = n / 10;
    c = n % 10;
    n = n / 10;
    d = n % 10;
    n = n / 10;
    e = n % 10;
    printf("\n>>Inverse is %d%d%d%d%d\n\n",a,b,c,d,e);
}
