/* print this pattern
          1
        1 2 1
      1 2 3 2 1
    1 2 3 4 3 2 1
                                    */

#include <stdio.h>
int main()
{
    for (int i = 0; i < 4; i++)
    {  
        int a = i; 
        for (int l = 7 - i - 1; l >= 7 / 2; l--)
        {
            printf("  ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", j + 1);
        }
        for (int k = 1; k <= i; k++)
        {
            printf("%d ", a);
            a--;
        }
        printf("\n");
    }
    return 0;
}