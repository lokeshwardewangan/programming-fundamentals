// Take user input in any tag of html like  <h1> This is heading </h1>
// And give out   = This is heading
//<h1> This is heading </h1>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char str1[26];
    printf("\nEnter Sentence with HTML Tag\n");
    gets(str1);
    int n = strlen(str1);
    char string[n];
    printf("Enter Same sentence write above\n");
    for (int i = 0; i <= n; i++)
    {
        scanf("%c", &string[i]);
    }

    printf("String is :\n");
    int a, b;
    char c, d;
    for (int i = 0; i < n; i++)
    {
        c = string[i];
        if (c == '<')
        {
            a = i;
            for (int i = a + 1; i < n / 2; i++)
            {
                if (string[i] == '>')
                {
                    b = i;
                }
            }
            for (int i = b + 1; i < n; i++)
            {
                d = string[i];
                if (d == '<')
                {
                    exit(0);
                }
                printf("%c", string[i]);
            }
        }
    }
    return 0;
}