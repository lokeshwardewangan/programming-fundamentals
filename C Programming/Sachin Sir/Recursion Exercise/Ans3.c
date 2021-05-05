// 3. Write program to print fibbonacci series using recursion;

#include <stdio.h>

void fibb(int, int, int);

int main()
{
    int a = 0, b = 1, index;
    printf("Enter index number : ");
    scanf("%d", &index);
    printf("%d %d ", a, b);
    fibb(index, a, b);
}

int c, i = 0;
void fibb(int index, int a, int b)
{
    i = i + 1;
    if (i != index - 1)
    {
        c = a + b;
        a = b;
        b = c;
        printf("%d ", b);
        fibb(index, a, b);
    }
}