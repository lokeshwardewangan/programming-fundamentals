// Question 23 : Write a program to print the highest frequency character in a string.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[20], cha;
    int count = 1, maxi = 0, i, j;
    printf("Enter string : ");
    gets(str); // hellow
    for (i = 0; i < strlen(str); i++)
    {
        count = 0;
        for (j = 0; j < strlen(str); j++)
        {
            if (str[i] == str[j])
            {
                count++;
            }
        }
        if (maxi < count)
        {
            maxi = count;
            cha = str[i];
        }
    }
    if (maxi < 2)
    {
        printf("There is no repeat character ");
    }
    else
    {
        printf("%c is maxi %d time\n", cha, maxi);
    }

    return 1;
}