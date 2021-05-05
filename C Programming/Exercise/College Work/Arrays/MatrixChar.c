#include <stdio.h>
int main(int argc, char const *argv[])
{
    char n[90];
    printf("\nThis is Print Char Arrays");
    printf("\nEnter Your Name\n");
    for (int i = 0; i < 9; i++)
    {
        scanf("%c", &n[i]);
    }
    printf("Your name is : \n");
    for (int i = 0; i < 9; i++)
    {
        printf("%c", n[i]);
    }
    return 0;
}
