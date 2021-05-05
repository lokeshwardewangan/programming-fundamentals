#include <stdio.h>
// string is not data type it is shimilar to int char float etc
// string array of characters terminated by NUll Character
// we need extra character (\0) or null character to tell the compiler that string is end here.
// we can create following ways : 
// char name[] = "lokeshwar";
// char name[] = {'l', 'o', 'k', 'e', 's', 'h', 'w', 'a', 'r' , '\0'};  // 10 char arrays // null character is imp.

int main()
{
    char str[6] = "hello\0";  // it is important to fill (\0) null character
    // if not fill null character then it return garbage value
    puts(str); // means it is work as printf
    // char str1[9] = {'l','o','k','e','s','h','w','a','r'}; 
    // it if not fill (\0) then it return garbage value
    char str1[10] = {'l','o','k','e','s','h','w','a','r','\0'};
    puts(str1);
    char str3[5];
    printf("Entter Nmae : ");
    gets(str3);
    printf("You entered : ");
    puts(str3);
}