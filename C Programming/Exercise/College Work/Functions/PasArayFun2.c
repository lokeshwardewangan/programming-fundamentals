#include <stdio.h>


void func1(int* ptr)
{
    for (int i = 0; i < 5; i++)
    {
        printf("\nThe value of %d is %d",i,*(ptr+i));  // means index number 1
    }
    // //ptr[4] = 66;
    *(ptr+4) = 66;
    // // when we change value of array then definitely change in main() function
}

void func2(int arr[2][2])
{
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("\nValue of %d %d is %d",i,j,arr[i][j]);
        }
        
    }
    
}
int main() 
{
    // int arr[5] = {8,6,9,4,5};
    // printf("\nAfter Calling array[4] is %d",arr[4]);
    // func1(arr);
    // printf("\nAfter Calling array[4] is %d",arr[4]);
    
    int arr[2][2] = {4,3,6,7};
    printf("Matrix are :");
    func2(arr);

}