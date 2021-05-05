#include <stdio.h>
int main()
{
    int s1,s2,s3,s4,s5,sum=0,count=0;
    float ave=0;
    // printf("\nI Decide You Fail or Not");
    printf("\nPlease Enter Your Marks\n");

    printf("\nEnter 1st Marks  ");
    scanf("%d",&s1);
    if (s1>100) {
        printf("*invalid (max 100 marks) \n Enter 1st Marks  ");
        scanf("%d",&s1);
    }
    else if (s1<33) {
        printf(">You fail in this Sub\n");
        count ++;
    }

    printf("Enter 2nd Marks  ");
    scanf("%d",&s2);
    if (s2>100) {
        printf("*invalid (max 100 marks) \n Enter 1st Marks  ");
        scanf("%d",&s2);
    }
    else if (s2<33) {
        printf(">You fail in this Sub\n");
        count ++;
    }

    printf("Enter 3rd Marks  ");
    scanf("%d",&s3);
    if (s3>100) {
        printf("*invalid (max 100 marks) \n Enter 1st Marks  ");
        scanf("%d",&s3);
    }
    else if (s3<33) {
        printf(">You fail in this Sub\n");
        count ++;
    }

    printf("Enter 4th Marks  ");
    scanf("%d",&s4);
    if (s4>100) {
        printf("*invalid (max 100 marks) \n Enter 1st Marks  ");
        scanf("%d",&s4);
    }
    else if (s4<33) {
        printf(">You fail in this Sub\n");
        count ++;
    }

    printf("Enter 5th Marks  ");
    scanf("%d",&s5);
    if (s5>100) {
        printf("*invalid (max 100 marks) \n Enter 1st Marks  ");
        scanf("%d",&s5);
    }
    else if (s5<33) {
        printf(">You fail in this Sub\n");
        count ++;
    }
    
    printf("\nYou Fail in %d Subjects",count);
   

    sum = s1 + s2 + s3 + s4 + s5;
    printf("\nSum of Your all marks is %d \n", sum);
    ave = sum / 5;
    if (ave>=41 && ave<=60) {
        printf("You Get %.1f Percent 2nd Division",ave);
    }
    else if (ave>=61 && ave<=79) {
        printf("You Get %.1f Percent 1nd Division",ave);
    }
    else if (ave>=33 && ave<=40) {
        printf("You Get %.1f Percent 3rd Division",ave);
    }
    else if (ave<=32) {
        printf("You Get %.1f Percent & Fail",ave);
    }
    else if (ave<=89 && ave>=80) {
        printf("You Get %.1f Percent Good Score",ave);
    }
    else if ( ave>=90 && ave<=100) {
        printf("You get %.1f Percent Best Score",ave);
    }
    else {
        printf("You Entered Extra Marks");
    }
    printf("\n \n");
    return 0;
}
