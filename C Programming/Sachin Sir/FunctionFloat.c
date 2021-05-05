#include <stdio.h>
#define pi 3.14
#include <math.h>
float volume(float, float);


void main()
{
    float r, h;
    printf("\nEnter Radius : ");
    scanf("%f", &r);
    printf("Enter Height : ");
    scanf("%f", &h);
    float ans = volume(r, h);
    printf("The Volume is %.2f", ans);
}

float volume(float x, float y)
{
    // const float pi = 3.14;
    float vol;
    vol = pi * pow(x, 2) * y;
    return vol;
}