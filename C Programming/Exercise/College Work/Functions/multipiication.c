#include <stdio.h>

int mult(int a,int b) {
    return a*b;
}

int main() {
    int c,d;
    printf("Enter two Values\n");
    scanf("%d %d",&c,&d);
    printf("multiplication is %d",mult(c,d));
    return 0;
}
