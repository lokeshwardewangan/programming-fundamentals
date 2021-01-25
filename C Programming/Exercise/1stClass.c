
/*
int main() {
    int n , fact = 1;
    printf("This is factorial Game\n");
    printf("Enter Number\n");
    scanf("%d", &n);
    for (int i=1;i<=n;i++) {
        fact = fact * i;
    }
        printf("Factorial of %d is %d",n,fact);
    return 0;
}
*/


#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a , fact = 1;
    printf("This is Print Factorial\n");
    printf("Enter number for factorial\n");
    scanf("%d", &a);
    for (int i = 1; i <= a; i++)
    {
        fact = fact * i;
    }
    printf("factorial is %d", fact);
    
    


    return 0;
}


















// #include <stdio.h>
// int main()
// {
//     int a, n;
//     printf("\nPRINT STAR PATTERN'\n");
//     printf("Enter Rows You want\n");
//     scanf("%d", &n);
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <= i; j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
