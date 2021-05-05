#include <stdio.h>

int cube(int a) {
    return a*a*a;
}
int main() {
    int a,c;
    printf("ENter Number\n");
    scanf("%d",&a);
    c = cube(a);
    printf("Cube of %d is %d",a,c);
    return 0;
}