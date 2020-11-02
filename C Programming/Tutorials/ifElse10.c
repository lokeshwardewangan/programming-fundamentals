/*
#include <stdio.h>
int main()
{
    int age;
    printf("Enter Your Age\n");

    scanf("%d", &age);
    printf("You have entered %d as your age\n", age);

    if (age>18)
    {
        printf("You can vote");
    }

    else if(age>10)  {
        printf("You are between 10 to 18 and you can vote for kids");
    }

    else if(age>4)  {
        printf("You are between 4 to 10 and you can vote for kids");
    }

    else    // else ka hona jaruri nahi hai
    {
        printf("You cannot vote");
    } 
*/

/* THIS IS QUIZ OF THE DAY
  take input from user which subject you pass then 
  if maths + science then gift is 45 Rs.
  if maths or science only gift is 15 Rs.
  */

#include <stdio.h>
int main()
{
    int a;
    printf("\nYou will Get Gift Please do right Ans.");

    printf("\nWhich Subject You Passed\n");
    printf("\t1 For Maths + Science\n");
    printf("\t2 For Maths\n");
    printf("\t3 For Science\n");
    scanf("%d", &a);

    if (a==1) {
        printf("Congrats for (Maths+Science) You Get Gifted 45 Rupees\n");
    }

    else if (a==2) {
        printf("Congrats for Maths You Get Gifted 15 Rupees\n");
    }
    
    else if (a==3) {
        printf("Congrats for Sciece You Get Gifted 15 Rupees\n");
    }
    else {
        printf("Please Enter Right Input for Process\n");
    }
    

    return 0;
}