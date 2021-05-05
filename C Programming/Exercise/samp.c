#include <stdio.h>
#include<stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    printf("\nThe Random number up to 100 is %d",rand()%100);
    return 0;
}