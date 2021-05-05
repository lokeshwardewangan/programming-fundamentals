#include <stdio.h>
#include <string.h>

int main()
{
    char str[20],str2[20];
    printf("Enter strng : ");
    fgets(str,20,stdin);
    printf("Enter 2nd string : ");
    fgets(str2, 20, stdin);
    int len = strlen(str);
    // 1.strlen(string_name);
    printf("Lenth of string is %d",len); 
    // 2.strcat(first_str,second_str); 
    printf("\nThe concatinate is %s",strcat(str,str2));
    // 3.strcmp(str1,str2); // dictionary comparison of string
    printf("\nThe comparison of ASCII is %d",strcmp(str,str2)); 
    // its reallife example is dictionary
    // 4. strcpy(str1,str2) // copy 2nd to first
    strcpy(str,str2); // str can be big than str2
    printf("\nstrcpy 1st string is %s",str);
    return 0;
}
