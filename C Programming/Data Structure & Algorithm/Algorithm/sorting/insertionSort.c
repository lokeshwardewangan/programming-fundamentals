
#include <stdio.h>
void printArr(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertionSort(int *arr,int size){
    int key,j;
    // loop for passess
    for(int i=1; i<=size-1; i++){
        key = arr[i];
        // loop for each paass
    }
}

int main(int argc, char const *argv[])
{
    int A[] = {5, 8, 1, 9, 2, 3};
    printArr(A, 6);
    insertionSort(A,6);
    printArr(A, 6);
    return 0;
}
