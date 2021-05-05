// write code for read string from any file's and print output

#include <stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen("text.txt", "r");
    char ch[10];
    // %s can take input only one word
    fscanf(fptr, "%s", &ch);

    // %s can print all the sentences
    printf("%s", ch);
    return 0;
}