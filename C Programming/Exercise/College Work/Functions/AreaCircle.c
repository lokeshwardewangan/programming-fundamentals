#include <stdio.h>
float area(int a);
int main() 
{
    int r;
    printf("Enter Radius\n");
    scanf("%d",&r);
    float c = area(r);
    printf("Area of Circle is %f",c);
}

float area(int a) {
    return 3.14*a*a;
}