#include <stdio.h>
#include <stdlib.h>
#include <time.h> // if use time then use this 

int main(void)
{
    int a,b;
    srand(time(0)); // 0 or NULL // it change ramdom each time.
    a = rand()&999;
    b = rand()&99;
    // not use srand(time(0)) then value is not change each time
    printf("THe random of a is %d",a);
    printf("\nTHe random of b is %d",b);

    
    // char name[9];
    // printf("Enter Your name\n");
    // gets(name);
    // printf("Your name is %s again ", name);
    // puts(name);
    // srand(time(NULL));
    // srand(time(NULL));
    // printf("\nRandom number b/t 0 to 100 is %s",rand()%100);
 /*   while(1)
    {
        int n;
        printf("\nEnter range to generate random : ");
        scanf("%d",&n);
        srand(time(NULL));
        printf("Random number is %d",rand()%100);
    } */


 return 0;
 }
