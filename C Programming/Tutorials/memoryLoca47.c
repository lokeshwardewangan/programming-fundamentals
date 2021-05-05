#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    int n;
    printf("Enter Number of Arrays\n");
    scanf("%d",&n);
    ptr = (int *)malloc(n * (sizeof(int))); // means make n integer for use
    // ptr = (int *)calloc(n, sizeof(int));
    for (int i = 0; i < n; i++)
    {
        printf("Enter %dth of array :\n",i+1);
        scanf("%d", &ptr[i]);
    }
    
    // if we dont initialized values of int then it return garbage values,
    // and not define in calloc() then it return 0;
    printf("You Entered\n");
    for (int i = 0; i < n; i++)
    {
        printf("The %dth Number is : ", i+1);
        printf("%d\n", ptr[i]);
    }


    printf("\nThis is by Realloc \n");    
    printf("Enter New Number of Arrays\n");
    scanf("%d",&n);
    ptr = (int *)realloc(ptr, n*sizeof(int));
    for (int i = 0; i < n; i++)
    {
        printf("Enter %dth of array :\n",i+1);
        scanf("%d", &ptr[i]);
    }
    
    // if we dont initialized values of int then it return garbage values,
    // and not define in calloc() then it return 0;
    printf("You Entered\n");
    for (int i = 0; i < n; i++)
    {
        printf("The %dth Number is : ", i+1);
        printf("%d\n", ptr[i]);
    }

    free(ptr);

    
    return 0;
}