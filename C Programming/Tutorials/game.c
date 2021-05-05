#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int n;
    char *ptr;
    char ch[] = ("Snack","rock","Scissor");
    ptr = malloc(3 * (sizeof(char)));
    srand(time(NULL));
    for (int i = 0; i < 1; i++)
    {
        int a = rand() & 3;
        ptr[i] = ch[a];
    }
    printf("The passward is %s", ptr);
    return 1;
}