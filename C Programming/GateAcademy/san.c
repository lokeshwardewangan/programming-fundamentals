#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a;
    /* 1
       2 1
       3 2 1
       4 3 2 1  */
    for (int i = 1; i <= 4; i++)
    {
        a = i;
        for (int j = 0; j < i; j++)
        {
            printf("%d ",a);
            a--;
        }
        printf("\n");
        
    }
    
    return 0;
}
