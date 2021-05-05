#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int a[1000];
    srand(time(NULL));
    for (int i = 0; i < 1000; i++)
    {
        a[i] = rand()%100;
    }
    printf("\nAll the 1000 Randoms are \n");
    for (int i = 0; i < 1000; i++)
    {
        printf("%d ",a[i]);
    }
    

    return 1;
}