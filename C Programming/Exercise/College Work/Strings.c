#include <stdio.h>
#include <string.h>
int main() {
    char copy;
    char string1[12],str2[12];
    printf("Enter Your Name\n");
    gets(string1);
    printf("You Enter ");
    puts(string1);
    printf("Enter Your State\n");
    gets(str2);
    printf("Your State is %s",str2);
    // puts(str2);
    printf("\n");


// %s is always used when the printing string type;

    // Find Lenght of string
/*  int len1,len2;
    len1 = strlen(string1);
    len2 = strlen(str2);
    printf("\n\nlenght of str1 is\n");
    printf("%d",len1);
    printf("\nlenght of str2 is\n");
    printf("%d",len2);
*/
    /* Copy of Strings
    strcpy(string1,str2);
    printf("Copy of string 1 is \n");
    puts(string1); */

    /*Cancotinate two strings
    printf("\nCancotinate of both string is\n ");
    strcat(string1,str2);
    puts(string1); */

    /*  // Uppercase & Lowercase
    strupr(string1);
    printf("used upercase of str1\n");
    puts(string1);
    strlwr(string1);
    printf("used lowercase of str1\n");
    puts(string1);   */


    /* // Reverse of Strings
    // char name[16] = "Lokeshwar Prasad";
    // printf("\nReverse of string is %s\n",strrev(name));
    printf("\nReverse of str1 is %s\n",strrev(string1));
    printf("Reverse of str2 is %s\n",strrev(str2));
    */

    char st1[0];
    printf("Enter Strings1\n");
    gets(st1);
    printf("\nYou Entered ");
    puts(st1);
    printf("Reverse of string1 is = %s\n",strrev(st1));

    return 0;
}

