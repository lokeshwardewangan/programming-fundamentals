#include <stdio.h>

int sum(int a,int b);

int main() {
    int a, b;
    printf("Enter Two Numbers\n");
    scanf("%d %d",&a,&b);
    int c = sum(a,b);
    printf("Sum of %d + %d is %d",a,b,c);
    return 0;
    
}

int sum(int a,int b) {
    return a+b;
}