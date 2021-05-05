// write a program in c to print first 50 natural number using recursion.

#include <stdio.h>
#include <stdlib.h>

void natural(int, int);

int main()
{

    int n, i = 1;
    printf("Enter No till print : ");
    scanf("%d", &n);
    natural(n, i);
    return 0;
}
void natural(int a, int i)
{
    if (i == a + 1)
        exit(0);
    else
    {

        printf("%d ", i);
        i = i + 1;
        natural(a, i);
    }
}