#include <stdio.h>
#include <conio.h>
#include <string.h>

struct student 
{
    char name[10];
    int rollnumber;
    int no_of_books;
};
void main()
{
    //clrscr();
    struct student stu[3];
    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter Details of %d student \n",i+1);
        printf("Enter Your Name : ");
        scanf("%s",&stu[i].name);
        printf("Enter Rollnumber : ");
        scanf("%d",&stu[i].rollnumber);
        printf("Enter no_of_book : ");
        scanf("%d",&stu[i].no_of_books);
    }
    printf("\n- - - - - - - - - -\nDetails are : \n");
    for (int i = 0; i < 3; i++)
    {
        printf("\nDetails of %d student : ",i+1);
        printf("\n  student name : %s",stu[i].name);
        printf("\n  Rollnumber is : %d",stu[i].rollnumber);
        printf("\n  No_of_Books are : %d\n",stu[i].no_of_books);
    }
    getch();
}