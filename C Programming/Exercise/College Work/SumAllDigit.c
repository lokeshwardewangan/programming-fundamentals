#include <stdio.h>
int main(int argc, char const *argv[])
{
    int b,n,sum;
    while (1) {
        printf("\n*SUM OF ALL NUMBER*\n");
        printf("Enter Number\n");
        scanf("%d",&n);
        sum = 0;
        while (n>0) {
            b = n % 10;
            sum = sum  + b;
            n = n / 10; 
        }
        printf("\nvalue of b is %d",b);
        printf("\n>>Sum of all Digit is %d\n",sum);
        printf("-- -- -- -- -- -- -- -- --\n");
    }
    return 0;
}
