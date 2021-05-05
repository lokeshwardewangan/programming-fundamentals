// 2. Write program in c calculate sum of nth number

#include <stdio.h>

int sum(int, int, int);

int main()
{
    int n, i = 1, add = 0;
    printf("Enter nth number : ");
    scanf("%d", &n);
    printf("Sum of number from %d to %d is : \n%d", i, n, sum(n, i, add));
    return 0;
}

int sum(int a, int i, int add)
{
    if (a != i)
    {
        add = add + i;
        i = i + 1;
        sum(a, i, add);
    }
    else
    {
        add = add + i;
        return add;
    }
}