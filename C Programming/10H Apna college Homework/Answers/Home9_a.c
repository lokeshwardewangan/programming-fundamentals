// Question 26 : Make a system that can store information of all students, teachers & staff of
// your college in the form of structures.

#include <stdio.h>

struct information 
{
    char name[10];
    char fname[10];
    int age;
};

int main()
{
    struct information a[3];
    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter Details %dth student : \n",i+1);
        printf("  Enter Name : ");
        scanf("%s",&a[i].name);
        printf("  Enter FName : ");
        scanf("%s",&a[i].fname);
        printf("  Enter Age : ");
        scanf("%d",&a[i].age);
    }

    for (int i = 0; i < 3; i++)
    {
        printf("\nDetails %d student are : ",i);
        printf("\n\tYour Name : %s",a[i].name);
        printf("\n\tYour FName : %s",a[i].fname);
        printf("\n\tYour Age : %d\n",a[i].age);
    }
    
    return 0;
}
