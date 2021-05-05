#include <stdio.h>
int main() {
    int a = 5;
    int* ptr = &a;
    printf("The value of a is %d",*ptr);
    printf("\nAddress of a Hexadecimal  : %x",ptr);
    printf("\nAddress of a Extra Hexadecimal : %p",ptr);
    printf("\n\nAddress of ptr is %x",&*ptr);
    printf("\nAddress of ptr is %x",&a);
    return 0;
}