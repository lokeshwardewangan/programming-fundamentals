#include <stdio.h>
int main()
{
    int a, b, sum = 0, sub = 0, mul = 0, div = 0;
    char n;
    printf("This is Calculator\n");
    printf("Enter Operator\n");
    scanf("%c", &n);
    printf("Enter two Numbers\n");
    scanf("%d %d", &a,&b);
    switch (n)
    {
    case '+':
        sum = a + b;
        printf("Sum of %d + %d is = %d ", a, b, sum);
        break;
    case '-':
        sub = a - b;
        printf("Substraction of %d - %d is = %d", a, b, sub);
        break;
    case '*':
        mul = a * b;
        printf("Multiplication of %d * %d is = %d", a, b, mul);
        break;
    case '/':
        div = a / b;
        printf("Division of %d / %d is = %d", a, b, div);
        break;
    default:
        printf("You Entered invalid input");
    }
    return 0;
}