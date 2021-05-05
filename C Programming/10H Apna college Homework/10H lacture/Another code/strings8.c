// Question : Create program reverse of numbers using swaping of numbers

#include <stdio.h>
void print(char arr1[]);
int main()
{
    char firstname[] = "LOKESHWAR";
    char lastname[] = "PRASAD";
    print(firstname);
    print(lastname);
    return 0;
}

void print(char arr1[])
{
    for (int i = 0; arr1[i] != '\0'; i++)
    {
        printf("%c", arr1[i]);
    }
    printf("\n");
}
