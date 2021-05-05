
#include <stdio.h>

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("\nIndex %d : %d", i + 1, arr[i]);
    }
    printf("\n");
}

void insertArray(int *arr, int size, int index, int elem)
{
    for (int i = size - 1; i >= index; i--)
    {
        
        arr[i + 1] = arr[i];
    }
    arr[index] = elem;
}

int main()
{

    int arr[20], size;
    printf("Enter Array size : ");
    scanf("%d", &size);
    printf("Enter Array Elements : ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printArray(arr, size);
    int index, elem;
    printf("Enter index and element : ");
    scanf("%d %d", &index, &elem);
    size+=1;
    insertArray(arr, size, index, elem);

    printArray(arr, size);
    return 0;
}