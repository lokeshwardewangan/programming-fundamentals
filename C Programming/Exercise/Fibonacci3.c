// Fibonacci series is (add of two previous numbers)
// that is 0,1,1,2,3,5,8,13,21,34 ........
// write code for fibbonacci series take input from user. and you print value of term

#include <stdio.h>
int fib_iterative(int in1)
{
    int a = 0;
    int b = 1;
    for (int i = 0; i < in1-1; i++)
    {
        b = a+b;
        a = b-a;
        
    }
    return a;
}


int main(int argc, char const *argv[])
{
    int in2;
    printf("Enter Number want fibonacci\n");
    scanf("%d", &in2);
    printf("%d",fib_iterative(in2));
    return 0;
}


/*
#include <stdio.h>
int fibonacci(int in1)
{
    if (in1==1 || in1==2)
    {
        return in1-1;
    }

    else {
        return fibonacci(in1-1) + fibonacci(in1-2);
    }
}
int main()
{
    int in2;
    printf("\nEnter Number which You want value\n");
    scanf("%d", &in2);
    printf("Value is %d\n",fibonacci(in2));
    return 0;
}
*/
// i++ = (in1-1) + (in1-2);