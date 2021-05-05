// Question 15: Make your own pow function

#include <stdio.h>
#include <math.h>

int power(int x, int y);

int main()
{
    int a, b;
    printf("Enter number and power : ");
    scanf("%d %d", &a,&b);
    printf("%d to the power %d is %d",a, b, power(a,b));
    return 0;
}

int power(int x, int y){
    return pow(x,y);
}