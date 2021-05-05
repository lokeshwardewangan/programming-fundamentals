#include <stdio.h>
/*int func(char arra[10])
{
    printf("\nEnter Name:");
    for (int i = 0; i < 10 ; i++)
    {
        scanf("%c",&arra[i]);
    }
    printf("You Entered:");
    for (int i = 0; i < 10 ; i++)
    {
        printf("%c",arra[i]);
    }
    func(arra);
}*/

int func(int array[])
{
    for (int  i = 0; i < 10; i++)
    {
        printf("\nThe Value of %d is %d ",i,array[i]);
    }
    array[3] = 89; // very important point that if you change any value here , it gets reflected in main()
}

int main()
{
    int arr[] = {9,4,5,6,7,9,2,3,11,10};
    printf("\nBefore function calling array[3] is %d\n",arr[3]);
    func(arr);
    printf("\nBefore function calling array[3] is %d",arr[3]);
    return 0;
}