// Question 18 : Write a program in C to print all the letters in english alphabet using a pointer.

#include <stdio.h>

int main()
{
    // int x = 97;
    // char  * a = &x;
    // for (*a = x; *a <= 123; *a++)
    // {
    //     printf("%d ",*a);
    // }
    char *x;
    for (*x = 97; *x <= 122; x++)
    {
        printf("%c ",*x);
    }
    
    return 0;
}
