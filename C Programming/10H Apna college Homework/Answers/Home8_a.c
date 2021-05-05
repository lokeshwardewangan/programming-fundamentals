// Question 22 : Write a program to convert all lowercase vowels touppercase in a string.

#include <stdio.h>
#include <string.h>
int main()
{
    char str1[6], str2[6];
    printf("\nEnter Word in lowercase := ");
    gets(str1);
    printf("\nThe Uppercase is := %s \n", strupr(str1));
    printf("The reverse of is %s", strrev(str1));
    printf("\nThe lenth of string is %d\n\n", strlen(str1));

    
    // printf("ENter any second string : ");
    // gets(str2);
    // printf("Cancotinate of two string is : %s", strcat(str1, str2));
    // puts(str1);
    // puts(str2);

    return 1;
}