#include <stdio.h>
#include <string.h>
int main()
{
    int a;
    char str[10];
    printf("ENter string :\n");
    gets(str);
    printf("You Entered ");
    puts(str);
    a = strlen(str);
    printf("\nlenth of string is %d",a);
    printf("\nReverse of string is :");
    for (int i = a; i >= 0; i--)
    {
        printf("%c", str[i]);
    }
    return 0;
}