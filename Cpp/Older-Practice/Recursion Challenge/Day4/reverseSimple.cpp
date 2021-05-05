

#include <iostream>
using namespace std;

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void reverse(int *arr, int n)
{
    int k = 0, j = n - 1;
    while (k <= j)
    {
        swap(arr[k], arr[j]);
        k++;
        j--;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 9};
    // int arr[] = {1, 2, 3, 4, 5, 6, 9};
    int size = 7;
    reverse(arr, size);

    return 0;
}