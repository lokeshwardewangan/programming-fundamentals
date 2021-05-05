#include <stdio.h>
int fact = 1;
int facto(int a)
{
    for (int i = a; i >= 1; i--)
    {
        fact = fact * i;
    }
    a = fact;
}
int main(int argc, char const *argv[])
{
    int n;
    printf("ENter Number which you want factorial\n");
    scanf("%d", &n);
    printf("Factorial of %d is %d", n, facto(n));
    return 0;
}
