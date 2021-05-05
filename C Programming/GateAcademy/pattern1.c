/* Question 1 : write c program using loops to print the following pattern on the out put screen ;
E
E  D
E  D   C
E  D   C  B
E  D   C  B   A               */

// Solution : - 

#include <stdio.h>
int main()
{
    char cha;
    for (int i = 0; i < 5; i++)
    {
        cha = 'E';
        for (int j = 0; j <= i; j++)
        {
            printf("%c  ",cha);
            cha--;
        }
        printf("\n");        
    }
    

    return 0;
}