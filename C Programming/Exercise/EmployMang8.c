#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    int n;
    char name[9];
    printf("Enter for 1st Employee Name :\n");
    scanf("%s", &name);

    printf("Enter Id lengh : \n");
    scanf("%d", &n);
    int *ptr;
    ptr = (int *)malloc(n * sizeof(char));
    for (int i = 0; i < n; i++)
    {
        printf(" ENter %dth of ID :", i + 1);
        scanf(" %c", &ptr[i]);
    }
    printf("The Id of %s is :", name);
    for (int i = 0; i < n; i++)
    {
        printf("%c", ptr[i]);
    }
    printf("\n- - - - - - - - -  - - -");


    printf("\nEnter for 2nd Employee Name :\n");
    scanf("%s", &name);
    printf("Enter Id lengh : \n");
    scanf("%d", &n);
    ptr = (int *)realloc(ptr, n * sizeof(char));
    for (int i = 0; i < n; i++)
    {
        printf(" ENter %dth of ID :", i + 1);
        scanf(" %c", &ptr[i]);
    }
    printf("The Id of %s is :", name);
    for (int i = 0; i < n; i++)
    {
        printf("%c", ptr[i]);
    }
    printf("\n- - - - - - - - -  - - -");

    free(ptr);

    printf("\nEnter for 3rd Employee Name :\n");
    scanf("%s", &name);
    printf("Enter Id lengh : \n");
    scanf("%d", &n);
    ptr = (int *)malloc(n*sizeof(char));
    for (int i = 0; i < n; i++)
    {
        printf(" ENter %dth of ID :", i + 1);
        scanf(" %c", &ptr[i]);
    }
    printf("The Id of %s is :", name);
    for (int i = 0; i < n; i++)
    {
        printf("%c", ptr[i]);
    }
    printf("\n- - - - - - - - -  - - -");
    free(ptr);
    return 0;
}