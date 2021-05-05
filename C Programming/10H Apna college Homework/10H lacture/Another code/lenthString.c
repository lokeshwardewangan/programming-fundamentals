#include <stdio.h>
int countLenth(char name[]);

int main()
{
    char str[20];
    printf("Enter string ");
    fgets(str, 20, stdin);
    printf("The lenth of string is %d", countLenth(str));
    return 0;
}

int countLenth(char name[])
{
    int count = 0;
    for (int i = 0; name[i] != '\0'; i++) // string is always taken null character
    {
        count++;
    }
    return count - 1;
}