

#include <stdio.h>

int fact(int number)
{
    if (number == 1 || number==0)
    {
        return 1;
    }
    return number * fact(number - 1);
}

int main()
{

    for (int i = 0; i <= 10; i++)
    {
        int ans = fact(i);
        printf("fact of %d is : %d\n", i, ans);
    }

    return 0;
}