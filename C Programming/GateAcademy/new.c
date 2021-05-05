#include <stdio.h>
int main()
{
    int n,a,b ;
    printf("ENter line : ");
    scanf("%d", &n);
    b = 0;
    for (int i = 1; i <= n; i++)
    {
        a = i * 100;
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", a);
            a = a + b;
        }
        b = b + 2;
        printf("\n");
    }

    return 0;
}