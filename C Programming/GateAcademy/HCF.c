#include <stdio.h>
int main()
{
    int a,n1, n2;
    printf("Enter two numbers : ");
    scanf("%d %d", &n1, &n2);
    while(1)
    {
        a = n1 % n2;
        if(a==0)
        {
            printf("%d is HCF ",n2);
        }
        n1 = n2;
        n2 = a;
    }
    return 0;
}
