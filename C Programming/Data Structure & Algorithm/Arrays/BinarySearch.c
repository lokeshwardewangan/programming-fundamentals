
#include <stdio.h>

int BinarySearch(int arr[], int size, int searchElem)
{
    int s = 0, e = size - 1, mid = (s + e) / 2;
    while (s <= e)
    {
        if (arr[mid] == searchElem)
        {
            return 1;
        }
        else if (arr[mid] > searchElem)
        {
            e = mid - 1;
        }
        else
        {
            s = mid + 1;
        }
        mid = (s + e) / 2;
    }
    return 0;
}

int main()
{
    int arr[20], size;
    printf("Enter size of aray : ");
    scanf("%d", &size);
    printf("Enter array %d elements : \n", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    int elem;
    printf("Enter no to search : ");
    scanf("%d", &elem);
    int ans = BinarySearch(arr, size, elem);
    if (ans == 1)
        printf("Element is found");
    else 
        printf("Element is not found");

    return 0;
}