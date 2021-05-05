#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a,b,n;
    printf("\n*THIS IS SUM OF 1st & last NUMBER*");
    while(2) {
        printf("\nEnter Number\n");
        scanf("%d",&n);

        if (n<0) {
            printf(">>You Entered -ve Number\nPlease Enter Greater than 9\n");
        }
        else if (n>=0 && n<10) {
            printf(">>This is single number\nPlease Enter Greater than 9\n");

        }
        else {
            a = n % 10;
            while(n>0) {
                b = n % 10;
                n = n / 10;
            }
            printf(">>Sum of 1st and Last number is %d\n",a+b);
        }
    }
    return 0;
}
