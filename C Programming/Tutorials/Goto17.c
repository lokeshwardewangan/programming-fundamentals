// Also called Jump statement in c
//used to transfer control to predefined lable

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int age;
    label:
    printf("Enter Your Age\n");
    scanf("%d", &age);

    if (age<18) 
    {
        goto lokeshwar;
        
    lokeshwar:
    printf("you are in end");
    }

    return 0;
}
