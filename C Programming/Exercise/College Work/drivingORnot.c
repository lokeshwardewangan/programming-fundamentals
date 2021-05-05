#include <stdio.h>
int main() 
{
    int age;
    printf("\nI decide You drive or Not");
    while(1) {
        printf("\nEnter Your Age\n");
        scanf("%d",&age);
        if ( age <= 10) {
            printf("Your Age is low dont try to drive\n");
        }
        else if ( age > 10 && age<=17) {
            printf("You can prepare for Driving\n");
        }
        else if (18 <= age && age <= 70) {
            printf("Your age is Eligible for driving\n");
        }
        else if ( age >= 70 && age <= 100) {
            printf("Your age is more so carefully drive\n");
        }
        else if ( age > 100 && age <= 109) {
            printf("This Age is Rarely Exist\n");
        }
        else if ( age >= 110 ) {
            printf("This age is Does not Exist\n");
        }
        else {
            printf("You Entered invalid input\n");
        }
    }
    
    return 0;
}