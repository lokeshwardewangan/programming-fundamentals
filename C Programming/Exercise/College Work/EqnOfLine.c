#include <stdio.h>
int main() 
{
    float x1,x2,y1,y2,dx,dy;
    float slope,intercept;
    printf("\nEQUATION OF LINE\n");
    printf("Enter x1\n");
    scanf("%f",&x1);
    printf("Enter y1\n");
    scanf("%f",&y1);
    printf("Enter x2\n");
    scanf("%f",&x2);
    printf("Enter y2\n");
    scanf("%f",&y2);
    dx = x2 - x1;
    dy = y2 - y1;
    slope = dy / dx;
    intercept = y1 - slope*x1; // same as y1 - slope*x1
    printf("\nThe Equation of line with \npoint P1(%.0f,%.0f) Q2(%.0f,%.0f) is [ y = %.2fx + %.2f ]\n\n",x1,y1,x2,y2,slope,intercept); 

    return 0;
}