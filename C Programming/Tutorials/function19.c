// Functon are used to divide large programing to smaller pieces.
// we use code for multiple time by writing the function once.

// there are two //type of function 1. library - it is inbuild function,,, 2. User defined function - defined by user
//Function Code Exaples
//4. Without argument and without return value
//3. Without argument and with return value
//2. with argument and without return value
//1. with argument and with return value

//1. with argument and with return value
/*
#include <stdio.h>
int sum(int a, int b);
int main(int argc, char const *argv[])
{
    int a , b, c;
    printf("Enter Number a \n");
    scanf("%d", &a);
    printf("Enter Number b\n");
    scanf("%d", &b);
    c = sum(a,b);
    printf("Sum is; %d",c);
    return 0;
}
int sum(int a, int b)
{
    return a+b;
}
*/

//2. with argument and without return value
/*
#include <stdio.h>
void printstar(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%c", '*');
    }
}
int main(int argc, char const *argv[])
{
    printf("Lokeshwar\n");
    printstar(5);
    return 0;
}
*/

//3. Without argument and with return value
/*
#include <stdio.h>
int takenumber()
{
    int a,b;
    printf("Enter Number a\n");
    scanf("%d", &a);

    printf("Enter Number b\n");
    scanf("%d", &b);

    return a+b;
}
int main()
{
    int c;
    c = takenumber();
    printf("Sum of number is: %d", c);

    return 0;
}
*/

//4. Without argument and without return value

#include <stdio.h>
void takenumber()
{
    int a, b;
    printf("Enter Number a\n");
    scanf("%d", &a);

    printf("Enter Number b\n");
    scanf("%d", &b);
    
    printf("Sum is; %d", a+b);
}
int main()
{
    takenumber();
    return 0;
}
