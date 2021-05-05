#include <stdio.h>
#include <math.h>

int root(float a) {
    return sqrt(a);
}
int main() {
    float a,c;
    printf("Enter Number\n");
    scanf("%f",&a);
    c = root(a);
    printf("Root Square of %.0f is %.1f",a,c);
}