#include <stdio.h>
int main()
{
    char str[20];
    printf("Enter string : ");
    // scanf("%s",str); // only input only 1 word string not take many words
    // gets(str); // drawback is taking input out of maximum size giving bug
    // gets outdated and hacking more using this so removed in 11th version of c
    // installing let's c
    fgets(str, 15, stdin); // instead of gets using this function
    // fgets(name, maxi_len, stdin);
    puts(str); // automatically gives next line

    return 0;
}