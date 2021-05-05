/* Logic build and print that year is leap year or not */

#include <stdio.h>
int main()
{
    int year;
    printf("Enter Year : ");
    scanf("%d", &year);
    if (year % 4 == 0)
    {
        printf("The year is leap year !");
    }
    else
    {
        printf("Year is not leap year !");
    }
    return 0;
}