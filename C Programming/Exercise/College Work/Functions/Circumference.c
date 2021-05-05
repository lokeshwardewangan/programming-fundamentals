#include <stdio.h>

float circ(int a);

int main() {
    int r;
    printf("ENter Radius of circle\n");
    scanf("%d",&r);
    printf("Circumference is %f",circ(r));
    return 0;
}

float circ(int a) {
    return 2*3.14*a;
}


