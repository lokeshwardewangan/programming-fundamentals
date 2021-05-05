// condition for binary search : array must be sorted

#include <iostream>
#include <array>

using namespace std;

void print(int *arr,int start, int size)
{
    for (int i = start; i <= size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}


bool binarySearch(int *arr, int start, int end, int key)
{
    print(arr,start, end);

    if (start > end)
        return false;

    int mid = start + (end - start) / 2;
    cout << "Mid : " << arr[mid] << endl;

    if (key == arr[mid])
        return true;

    else if (key < arr[mid])
        binarySearch(arr, start, mid - 1, key);
    else
        binarySearch(arr, mid + 1, end, key);
}

int main()
{
    int arr[6] = {1, 2, 3, 5, 6, 7};
    int size = -1;
    int key = 7;
    cout << "Present or Not : " << binarySearch(arr, 0, size - 1, key);

    return 0;
}
