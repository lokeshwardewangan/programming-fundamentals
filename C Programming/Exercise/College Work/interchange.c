#include <stdio.h>
int main(int argc, char const *argv[])
{
    int temp,c,d;
    printf("*VALUE EXCHANGE*\n");
    printf("Enter value of C\n");
    scanf("%d",&c);
    printf("Enter Value of D\n");
    scanf("%d",&d);
    temp = c;
    c = d;
    d = temp;
    printf("\nValue of c %d", c);
    printf("\nValue if d %d",d);
    return 0;
}
