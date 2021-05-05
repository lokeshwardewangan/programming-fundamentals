
/*
#include <stdio.h>
int main(int argc, char const *argv[])
{
    int age,marks;
    printf("\nEnter Your Age\n");
    scanf("%d", &age);


    switch (age)
    {
    case 3:
        printf("Your age is 3\n ");
        break;
    case 13:
        printf("Your age is 13\n");
        printf("\nEnter Your Marks\n");
        scanf("%d", &marks);
        switch (marks)
        {


        case 45:
            printf("Your Marks is 45\n");
            break;
        default:
            printf("Your age is not 45\n");
            break;
        }
    case 23:
        printf("Your age is 23\n ");
        break;

    default:
        printf("Your age is not 3,13,23\n");
        break;
    } 
    return 0;
}   */

// QUIZ 1 OF THE DAY
// Make programm for number is even or odd. 
/*
#include <stdio.h>
int main(int argc, char const *argv[])
{

    int c;
    printf("\nEnter number we told even or odd\n");
    scanf("%d", &c);
    switch (c % 2)   // this means it has 2 possible value that is only 1 or 0.....
    {
    case 0:
        printf("this number is even\n");
        break;
    case 1:
        printf("this number is odd\n");
        break;
    }
    return 0;
}
*/

//QUIZ 2 OF THE DAY
// create basic calculator progrmm
#include <stdio.h>
int main()
{
    int a,b;
    char d;
    printf("\nthis is calculator\n");
    printf("Enter first number a: ,\n");
    scanf("%d %c %d", &a,&d,&b);

    switch (d)
    {
        case '+':
            printf("Sum is: %d\n", a+b);
            break;
        case '-':
            printf("Substraction is: %d\n", a-b);
            break;
        case '*':
            printf("Multiplication is: %d", a*b);
            break;
        case '/':
            printf("Division is: %d", a/b);
            break;
        default:
            printf("YOu entered invalid input\n");
            break;
    }

    return 0;
}
