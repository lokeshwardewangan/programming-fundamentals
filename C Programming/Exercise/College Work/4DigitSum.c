// input 4 digit number and add 1st + last number;
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int num,a,b,sum;
    printf("\nGiven Number sum 1st and last number\n");
    while(1) {
        printf("\nEnter 4 Digit Number\n");
        scanf("%d",&num);
        a = num / 1000;
        b = num%10;
        sum = a + b;
        printf("\nSum is %d\n",sum);
        printf("-- -- -- -- -- -- \n");
    }
    return 0;
}
