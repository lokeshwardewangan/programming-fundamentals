#include <stdio.h>
#include <string.h>

struct StuName{
    char name[10];
    int marks;
    float cgpa;
    char course[10];
};

int main()
{
    char a[10];
    FILE *fptr;
    fptr = fopen("text.txt","w");

    for (int i = 0; i < 5; i++)
    {
        printf("\nGive information of %dth student : \n");
        printf("Enter Name : ");
        scanf("%s",name.a[i]);
        printf("Enter Marks : ");
        scanf("%d",&marks.a[i]);
    }
        
    
    return 0;
}