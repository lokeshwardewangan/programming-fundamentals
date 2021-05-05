// New concept of ternary operator ;
#include <stdio.h>
int main()
{
    while (1)
    {
        int age;
        printf("\nEnter Your age : ");
        scanf("%d", &age);
        // using ternary operater
        // formula  =  (condition) ? if_True_then_code : if_false_then_code ;
        (age >= 18) ? printf("You can vote !\n") : printf("You cannot vote !\n");
    }
    return 0;
}