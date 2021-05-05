// Question 14: Write a function to print "Hot" or "Cold" depending on the temperature user enters.

#include <stdio.h>

void hot(int x);
void cold(int x);

int main()
{
    float temp;
    printf("Enter Temperature in celcius : ");
    scanf("%f", &temp);
    if (temp < 0)
    {
        printf("Very cold environment ");
    }
    else if (temp > 45)
    {
        printf("Very Hot environment ");
    }
    else if (temp > 0 && temp < 26)
    {
        cold(temp);
    }
    else if (temp > 25 && temp < 46)
    {
        hot(temp);
    }
    return 0;
}

void hot(int x)
{
    printf("Hot Environment ");
}
void cold(int x)
{
    printf("Cold Environment ");
}