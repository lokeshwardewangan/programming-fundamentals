// recursion function is a process function calls a copy of itself to work on a smaller problem
// yah function ke andar jakar call krta hai fir vo apne andar function ko call krta hai tab tak chlega jab value 1 ho jaye.
// in factorial base case called 0 and 1;

#include <stdio.h>

//  FOR RECURSIVE METHOD
int factorial_recursive(int numb)
    {
        if (numb == 0 || numb == 1)
        {
            return 1;
        }
        else {
            return (numb * factorial (numb - 1));
        }
    }

int main()
{
    int num;
    printf("Enter Number You Want to Factorial\n");
    scanf("%d", &num);
    printf("Factorial of %d is %d\n",num,fac_iterative(num));
    return 0;
}


//  FOR ITERATIVE METHOD
/*
int fact = 1;
int fac_iterative(int n)
{
    if (n == 1 || n == 0)
    {
        return 1;
    }
    else {
        for (int i = 1; i <= n; i++)
        {
            fact = fact * i;
        }
        return fact;
    }
}


int main()
{
    int num;
    printf("Enter Number You Want to Factorial\n");
    scanf("%d", &num);
    printf("Factorial of %d is %d\n",num,fac_iterative(num));
    return 0;
}
*/