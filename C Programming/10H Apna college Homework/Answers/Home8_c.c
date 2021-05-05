// Question 24 : Write a program to remove blank spaces in a string.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[20];
    printf("ENter string with space : ");
    gets(str);
    // processing
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == ' ')
        {
            for (int j = i; j < strlen(str) - 1; j++)
            {
                str[j] = str[j + 1];
            }
        }
    }
    printf("THe string is :");
    puts(str);
    return 0;
}