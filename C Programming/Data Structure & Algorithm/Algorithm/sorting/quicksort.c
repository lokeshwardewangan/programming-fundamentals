
#include <stdio.h>
void printArr(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void quickSort(int *arr,int low,int high){
    int partitionIndex;
    partitionIndex = partition(arr,low,high);
    quickSort(arr,low,partitionIndex-1);
    quickSort(arr,partitionIndex+1,high);
}

int main(int argc, char const *argv[])
{
    int A[] = {5, 8, 1, 9, 2, 3};
    printArr(A, 6);
    quickSort(A,0,6);
    printArr(A, 6);
    return 0;
}
