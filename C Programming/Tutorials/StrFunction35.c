#include <stdio.h>
#include <string.h>
// <string.h> is the libarary function that give extra functionality
// it gives strcat(), strlen() , strrev() , strcpy() , strcmp() 
// strcmp() is gives ASCII difference
int main()
{
    char str[9];
    printf("Enter string1 :");
    gets(str);
    printf("You ENtered :");
    puts(str);
    printf("Lenth of string1 is %d",strlen(str));
    printf("\n\nEnter 2nd Sring for strcat() :");
    char str2[9];
    gets(str2);
    printf("concatinate of string is %s",strcat(str,str2));
    printf("\nCopy of str2 in str1 is %s",strcpy(str,str2));
    printf("\nReverse of string1 is %s",strrev(str));
    printf("\nString Difference is %d ",strcmp(str,str2));
    return 0;
}


