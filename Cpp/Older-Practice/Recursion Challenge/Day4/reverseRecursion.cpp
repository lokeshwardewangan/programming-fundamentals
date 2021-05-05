
#include <iostream>
using namespace std;

void print(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int reverse(int *arr, int i, int j)
{
    if (i > j)
        return -1;

    swap(arr[i], arr[j]);
    return reverse(arr, i+1, j-1);
}

int main()
{
    int arr[] = {1, 3, 4, 5, 6, 7};
    int size = 6;
    cout << "\nBefore calling reverse function : " << endl;
    print(arr, size);
    reverse(arr, 0, 5);
    cout << "\nAfter calling reverse function : " << endl;
    print(arr, size);
    return 0;
}