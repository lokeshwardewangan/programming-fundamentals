// this is lokeshwar 
#include <stdio.h>
void rever(int *arr)
{
    printf("\nReverse of Arrays is \n");
    for (int i = 9; i >= 0; i--)
    {
        printf("%d\t",arr[i]);
    }
}

void prnt(int *arr)
{
    printf("You Entered \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d\t",arr[i]);
    }
}

int main(int argc, char const *argv[])
{
    int array[10];
    printf("Enter 10 Numbers\n");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&array[i]);
    }
    prnt(array);
    rever(array);
    return 0;
}
