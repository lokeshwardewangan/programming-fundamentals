
#include <stdio.h>

void print(int *arr3, int k)
{
    for (int i = 0; i < k; i++)
    {
        printf("%d ", arr3[i]);
    }
    printf("\n");
}

void merge(int arr1[], int m, int arr2[], int n)
{
    int arr3[100] = {0};
    int i = 0, j = 0, k = 0;

    // if both array is same size
    while (i < m && j < n)
    {
        if (arr1[i] < arr2[j])
        {
            arr3[k++] = arr1[i++];
        }
        else
        {
            arr3[k++] = arr2[j++];
        }
    }
    // if second array is smaller than first array
    while (j < n)
    {
        arr3[k] = arr2[j];
        k++;
        j++;
    }

    // if first array is smaller than second array
    while (i < m)
    {
        arr3[k] = arr1[i];
        k++;
        i++;
    }

    print(arr3, k);
}

int main()
{
    int arr1[] = {1, 3, 5, 7};
    int arr2[] = {0, 2, 8, 9};

    merge(arr1, 4, arr2, 4);

    return 0;
}