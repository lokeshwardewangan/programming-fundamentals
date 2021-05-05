
#include <iostream>
using namespace std;

bool isSorted(int *arr, int size)
{
    if (size == 1)
        return true;
    if (arr[0] > arr[1])
        return false;
    else
    {
        int a = isSorted(arr + 1, size - 1);
        return a;
    }
}

int main()
{
    int arr[] = {2, 4, 8, 9, 15};
    int size = 5;

    bool ans = isSorted(arr, size);

    if (ans == 0)
        cout << "Arra is Not sorted";
    else
        cout << "Sorted Arrays";
    return 0;
}