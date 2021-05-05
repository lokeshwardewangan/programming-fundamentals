
#include <stdio.h>
void printArr(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void selectionSort(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    // printArr(arr, size);
}

int main(int argc, char const *argv[])
{
    int A[] = {5, 8, 1, 9, 2, 3};
    printArr(A, 6);
    selectionSort(A, 6);
    printArr(A, 6);
    return 0;
}
