
// program for print  two digits to words form in english

#include <stdio.h>
void main()
{
    int num;
    while (1)
    {

        printf("\n\nEnter Number : ");
        scanf("%d", &num);

        if (num < 0 || num > 99)
        {
            printf("Enter two digit Number ; ");
        }
        else if (num >= 10 && num <= 19)
        {
            if (num == 10)
                printf("Ten");
            else if (num == 11)
                printf("Eleven");
            else if (num == 12)
                printf("Twelve");
            else if (num == 13)
                printf("Thirteen");
            else if (num == 14)
                printf("Forteen");
            else if (num == 15)
                printf("Fifteen");
            else if (num == 16)
                printf("Sixteen");
            else if (num == 17)
                printf("Seventeen");
            else if (num == 18)
                printf("Eighteen");
            else if (num == 19)
                printf("Ninteen");
        }

        else // for all two digits rest if (statement)
        {
            // printing first word
            if (num / 10 == 2)
                printf("Twenty");
            else if (num / 10 == 3)
                printf("Thirty");
            else if (num / 10 == 4)
                printf("Forty");
            else if (num / 10 == 5)
                printf("Fifty");
            else if (num / 10 == 6)
                printf("Sixty");
            else if (num / 10 == 7)
                printf("Seventy");
            else if (num / 10 == 8)
                printf("Eighty");
            else if (num / 10 == 9)
                printf("Ninty");

            // printing second word
            if (num % 10 == 0)
                printf(" Zero");
            else if (num % 10 == 1)
                printf(" One");
            else if (num % 10 == 2)
                printf(" Two");
            else if (num % 10 == 3)
                printf(" Three");
            else if (num % 10 == 4)
                printf(" Four");
            else if (num % 10 == 5)
                printf(" Five");
            else if (num % 10 == 6)
                printf(" Six");
            else if (num % 10 == 7)
                printf(" Seven");
            else if (num % 10 == 8)
                printf(" Eight");
            else if (num % 10 == 9)
                printf(" Nine");
        }
    }
}