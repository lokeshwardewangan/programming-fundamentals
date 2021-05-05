#include <stdio.h>

struct travel
{
    char name[10];
    int license_no;
    char Route[10];
    int kms;
};
int main()
{
    struct travel drivr[3];
    printf("\nEnter Details of All Driver\n");
    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter %d Driver Details :", i + 1);
        printf("\nEnter Name :");
        scanf("%s", &drivr[i].name);
        printf("Enter Licene_no :");
        scanf("%d", &drivr[i].license_no);
        printf("Enter Route :");
        scanf("%s", &drivr[i].Route);
        printf("Enter Kms Range :");
        scanf("%d", &drivr[i].kms);
    }
    printf("- - - - - - - - - - -\n");
    printf("\nDetails ARE : \n");
    for (int i = 0; i < 3; i++)
    {
        printf("\nDetails of %d driver :",i+1);
        printf("\n  Name is : %s", drivr[i].name);
        printf("\n  License NO is :%d", drivr[i].license_no);
        printf("\n  Route is : %s", drivr[i].Route);
        printf("\n  Kms Range is :%d\n", drivr[i].kms);
    }
    return 0;
}