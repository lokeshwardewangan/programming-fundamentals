// Solving x1, x2, x3 for equations
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main() 
{
    int a,n;
    float A,B,C,x1,x2,x3,D;
    char label;
    printf("\n*SOLVE EQUATION GIVEN BELOW*");
    while (1) {
        printf("\npress 1 for start()");
        printf("\nPress 2 for exit()");
        printf("\n  Enter Number\n");
        scanf("%d",&a);
        if (a==1)
        {

            printf("\n  Press 1 for Linear Equation");
            printf("\n  Press 2 for Quadratic Equation");
            printf("\n  Press 3 for Cubic Equation");
            printf("\nEnter Number\n");
            scanf("%d",&n);

            if (n==1) {
                printf("\nEquation is Ax + B = 0\nEnter Value of A & B\n");
                scanf("%f %f",&A,&B);
                if (A==0) {
                    printf("\nNo Solution of Equation\n");
                }
                else {
                    x1 = - (B/A);
                    printf("\nValue of x1 is %.2f\n",x1);
                }
                printf("--- --- --- --- --- --- --- --- ---\n");
            }


            else if (n==2) {
                printf("\nEquation is Ax^2 + Bx + C = 0\nEnter Value of A & B & C\n");
                scanf("%f %f %f",&A,&B,&C);
                if (B==0 && C==-C) {
                    x1 = sqrt(C/A); 
                    printf("Value of x1 is %.1f\n",x1);
                }
                else if (B==0 && C==C) {
                    printf("\nx1 is imaginary\n");
                } 
                else if (C==0) {
                    x1 = -(B/A);
                    printf("\nValue are x1 = %.1f , x2 = %.1f\n",x1,0);
                }
                else {
                    D = sqrt((B*B)-4*A*C);
                    x1 = (-B + D) / 2*A;
                    x2 = (-B - D) / 2*A;
                    printf("\nValues are x1 = %.1f , x2 = %.1f\n",x1,x2);
                }
                printf("--- --- --- --- --- --- --- --- ---\n");
            }


            else if (n==3) {
                printf("Abhi nhi Bnaya hu Baad me bnaunga\n");
                printf("--- --- --- --- --- --- --- --- ---\n");

            }
            
            else {
                printf("\n>>Please enter correct input\n");
                printf("--- --- --- --- --- --- --- --- ---\n");

            }

        }
        else if (a==2)
            {
                printf("You are exit()\n");
                exit(0);
            }
        else 
        {
            printf("Enter Right input\n");
        }

    }
    return 0;
}