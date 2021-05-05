#include <stdio.h>
int main()
{
    int n;
    float f,c,f1, c1;
    while (1)
    {
        printf("\n*THIS IS TEMPARATURE CONVERTER\n");
        printf("\nEnter 1 for Calcius to Feranhite\nEnter 2 for feranhite to calcius\n");
        scanf("%d", &n);
        if (n == 1)
        {
            printf("\nEnter Calcius\n");
            scanf("%f", &c);
            f1 = (1.8 * c) + 32;
            printf("\n%.1f Calcius = %.1f Feranhite\n", c, f1);
        }
        else if (n == 2)
        {
            printf("\nEnter Feranhite\n");
            scanf("%f", &f);
            c1 = (f - 32) * 0.55555555;
            printf("\n%.1f feranhite = %.1f Calcius\n", f, c1);
        }
        else
        {
            printf("\nYou Entered invalid input\n");
        }
        printf("\n--- --- --- --- --- --- --- ---\n");
    }

    return 0;
}
