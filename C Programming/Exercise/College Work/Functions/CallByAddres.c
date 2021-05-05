#include <stdio.h>
int main(){
    int *a,*b;
    int x,y;
    a = &x;
    b = &y;
    printf("ENter number a : ");
    scanf("%d",&x);
    printf("ENter number b : ");
    scanf("%d",&y);
    // %d means print values
    // %x or %p means printing address different type
    printf("\nSum is %d",*a + *b);
    printf("\nSubstract is %d",*a -* b);
    printf("\nMultiplication is %d",*a * *b);
    printf("\nDivide is %d",*a / *b);
    return 0;
}