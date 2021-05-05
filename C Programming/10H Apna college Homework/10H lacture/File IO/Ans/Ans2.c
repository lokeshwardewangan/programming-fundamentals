#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fptr;
    fptr = fopen("text.txt", "w");
    char ch[20];
    // read from file
    fscanf(fptr, "%s", ch);

    int x = strlen(ch);
    printf("vovel's are : ");
    for (int i = 0; i < x; i++)
    {
        
        if (ch[i] == 'a' || ch[i] == 'e' || ch[i] == 'i' || ch[i] == 'o' || ch[i] == 'u' || ch[i] == 'A' || ch[i] == 'E' || ch[i] == 'I' || ch[i] == 'O' || ch[i] == 'U')
        {

            printf("%c ", ch[i]);
        }
    }

    return 0;
}