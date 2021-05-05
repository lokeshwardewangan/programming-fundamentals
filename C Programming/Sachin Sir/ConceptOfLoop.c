#include <stdio.h>
void main()
{

    // 1. bydefault take one line on for loop when not have braces
    for(int k=1; k<= 6; k++)
         printf("Value of k is %d\n",k); // only one line read without bracket
         printf("This line Cannot be execute\n\n");


    // 2. Loop having global variable so changing value of i and execute
    int i=1;
    for( ;i<=6; i++); // automatically take first argument
    printf("value of i = %d\n\n",i);


    // 3. when declared local variable not chage value outer
    for(int k=1; k<=5; k++); // k loop going (k=6) but this under not have statement so not execute
         //printf("value of k is %d",k);
         printf("K value is not printing\n\n");


    // 4. use braces for many line executing statements
    for(int i = 1; i<=5; i++)
    {
        printf("value of i is %d\n",i);
        printf("Using braces on for loop\n");
    }


}