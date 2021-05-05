#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *ptr;

    ptr = fopen("test.txt","r");
    char ch;
    while(ch != EOF)
    {
        ch = fgetc(ptr);
        printf("%c",ch);
    }

    printf("\n");


    fclose(ptr);
    return 0;
}