#include <stdio.h>

int sub(int a,int b) {
    return a-b;
}

int main() 
{
    int a,b;
    printf("Enter Two Values\n");
    scanf("%d %d",&a,&b);
    printf("Substration is %d",sub(a,b));
    return 0;
}
