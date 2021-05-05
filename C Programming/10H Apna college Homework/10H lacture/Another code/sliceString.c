#include <stdio.h>

void slice(char str[50], int n, int m);

int main()
{
    char str[50], n, m;
    printf("Enter string : ");
    fgets(str, 30, stdin);
    slice(str, n, m);
    return 0;
}

void slice(char str[50], int n, int m)
{
    printf("Enter cuts value of m&n:");
    scanf("%d %d", &n, &m);
    for (int i = n; i <= m; i++)
    {
        char ch = str[i-1];
        printf("%c",ch);
    }
}
