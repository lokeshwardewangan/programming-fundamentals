// for comment Press ctr+/ then line will comment out

#include <stdio.h>
int main()
{
    int a;
    printf("\nThis is game of multiplication Table\n");
    printf("Enter Number\n");

    scanf("%d", &a);

    printf("\nMultiplication Table of %d is\n",a);
    printf("%d * 1 = %d\n",a, a*1);
    printf("%d * 2 = %d\n",a, a*2);
    printf("%d * 3 = %d\n",a, a*3);
    printf("%d * 4 = %d\n",a, a*4);
    printf("%d * 5 = %d\n",a, a*5);
    printf("%d * 6 = %d\n",a, a*6);
    printf("%d * 7 = %d\n",a, a*7);
    printf("%d * 8 = %d\n",a, a*8);
    printf("%d * 9 = %d\n",a, a*9);
    printf("%d * 10 = %d\n",a, a*10);

    printf("\n");

    return 0;
}

//if we print multiple time value of a then must use %d same..

