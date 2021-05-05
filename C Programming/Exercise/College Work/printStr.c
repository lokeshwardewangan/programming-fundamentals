#include <stdio.h>

int printstar1(int a)
{
    for (int i = 1; i <= a; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

int printstar2(int a)
{
    for (int i = 1; i <= a; i++)
    {
        for (int j = a - i + 1; j >= 1; j--)
        {
            printf(" ");
        }
        for (int k = 1; k <= i; k++)
        {
            printf("* ");
        }
        printf("\n");
    }
}

int printstar3(int a)
{
    for (int i = 1; i < a; i++)
    {
        for (int j = a; j >= 1; j--)
        {
            printf(" ");
        }
        for (int k = 0; k < a; k++)
        {
            printf("*");
        }
        printf("\n");
    }
}



int main(int argc, char const *argv[])
{
    int a, n;
    printf("\nEnter How Many rows you want\n");
    scanf("%d", &n);
    printf("\nWhich type of Star You Want Print\n");
    printf("\n\tPress 1 for Normal Print\n\tPress 2 for Pyramid Print\n\tPress 3 for Opposite of Normal\n\tPress 4 for Opposite of Pyramid\n\tPress 5 for Exit\nEnter Here\n");
    scanf("%d", &a);
    if (a == 1)
    {
        printf("Star Pattern of %d rows are : \n", n);
        printstar1(n);
    }
    else if (a == 2)
    {
        printf("Star Pattern of %d rows are : \n", n);
        printstar2(n);
    }
    else if (a == 3)
    {
        printf("Star Pattern of %d rows are : \n", n);
        printstar3(n);
    }
    else if (a == 4)
    {
        printf("Star Pattern of %d rows are : \n", n);
        printstar4(n);
    }
    return 0;
}
