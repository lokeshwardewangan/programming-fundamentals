// Question 19 : Write a program to print the highest frequency character in a string.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int maxiCount = 0, count = 0;
    char str[10];
    printf("Enter String : ");
    gets(str);
    // processing matching
    for (int i = 'a'; i < 'z'; i++)
    // means i can use as int or char both type...
    {
        count = 0;
        for (int j = 0; str[j] != NULL; j++)
        {
            if (str[j] == i)
            {
                count++;
            }
        }
        if (maxiCount < count)
        {
            maxiCount = count;
            printf("maxi char is %c repeated %dth time", i, count);
        }
        // if (count > 0)
        // {
        //     printf("The %c is %dth time \n", i, count);
        // }
    }

    return 1;
}