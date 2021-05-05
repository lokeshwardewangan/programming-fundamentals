// Question 25 : Write a program to replace lowercase letters with uppercase & vice versa in a string.
// means changing string to uppercase without using string functions

// we know UpperCase ASCII start from 65-90;
// and lowerCase start from 97-122;
// if we change upppercase to lowercase we add +32 in Uppercase number
// if we change lowerCase to Uppercase we add -32 in lowercase number

#include <stdio.h>
#include <string.h>

int main()
{
    char str[20];
    int i = 0;
    printf("\nEnter string : ");
    gets(str);
    
    // process to uppercase
    for (int i = 0; i < strlen(str); i++)
    {
        if(str[i] >= 97 && str[i] <= 122)
        {
            str[i] = str[i] - 32;
            // changing uppercase
        }
    }
    printf("UpperCase is : %s",str);
    return 0;
}