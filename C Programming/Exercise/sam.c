#include<stdio.h>
#include <string.h>

int main()
{
    char str1[26];
    printf("\nEnter Sentence with HTML Tag\n");
    gets(str1);
    int n = strlen(str1);
    printf("%s",str1);
    printf("\nEnter Same sentence write above\n");
    char string[n];
    for (int i = 0; i <= n; i++)
    {
        scanf("%c",&string[i]);
    }

    printf("\nString are \n");
    for (int i = 0; i <= n; i++)
    {
        printf("%c", string[i]);
    }
    return 0;
}