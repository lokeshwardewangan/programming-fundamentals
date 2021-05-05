#include <stdio.h>

void ToWord(int);

void ToWord(int num)
{
    if (num >= 0 && num <= 999)
    {

        if (num / 100 == 1)
            printf("One Hundred ");
        else if (num / 100 == 2)
            printf("Two Hundred ");
        else if (num / 100 == 3)
            printf("Three Hundred ");
        else if (num / 100 == 4)
            printf("Four Hundred ");
        else if (num / 100 == 5)
            printf("Five Hundred ");
        else if (num / 100 == 6)
            printf("Six Hundred ");
        else if (num / 100 == 7)
            printf("Seven Hundred ");
        else if (num / 100 == 8)
            printf("Eight Hundred ");
        else if (num / 100 == 9)
            printf("Nine Hundred ");

        num = num % 100;
        // printf("%d",num);

        if (num >= 10 && num <= 19)
        {
            if (num % 100 == 10)
                printf("Ten ");
            else if (num % 100 == 11)
                printf("Eleven ");
            else if (num % 100 == 12)
                printf("Twelve ");
            else if (num % 100 == 13)
                printf("Thirteen ");
            else if (num % 100 == 14)
                printf("Forteen ");
            else if (num % 100 == 15)
                printf("Fifteen ");
            else if (num % 100 == 16)
                printf("Sixteen ");
            else if (num % 100 == 17)
                printf("Seventeen ");
            else if (num % 100 == 18)
                printf("Eighteen ");
            else if (num % 100 == 19)
                printf("Ninteen ");
        }

        else
        {
            if (num / 10 == 2)
                printf("Twenty ");
            else if (num / 10 == 3)
                printf("Thirty ");
            else if (num / 10 == 4)
                printf("Forty ");
            else if (num / 10 == 5)
                printf("Fifty ");
            else if (num / 10 == 6)
                printf("Sixty ");
            else if (num / 10 == 7)
                printf("Seventy ");
            else if (num / 10 == 8)
                printf("Eighty ");
            else if (num / 10 == 9)
                printf("Ninty ");

            if (num == 0)
                printf("Zero");
            if (num % 10 == 1)
                printf("One");
            else if (num % 10 == 2)
                printf("Two");
            else if (num % 10 == 3)
                printf("Three");
            else if (num % 10 == 4)
                printf("Four");
            else if (num % 10 == 5)
                printf("Five");
            else if (num % 10 == 6)
                printf("Six");
            else if (num % 10 == 7)
                printf("Seven");
            else if (num % 10 == 8)
                printf("Eight");
            else if (num % 10 == 9)
                printf("Nine");
        }
    }
    else
    {
        printf("Please Enter 3 digits Number  ");
    }
}

// main function
void main()
{
    int inpt;
    while (1)
    {
        printf("\nEnter Number : ");
        scanf("%d", &inpt);
        ToWord(inpt);
        printf("\n");
    }
}