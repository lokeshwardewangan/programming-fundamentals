
#include <iostream>
using namespace std;

void print(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\nSize is " << size;
}

bool linearSearch(int *arr, int size, int key)
{
    if (size == 0)
    {
        cout << "size : 0\n";
        return false;
    }

    if (arr[0] == key)
        return true;

    print(arr, size);
    cout << "\nOth" << arr[0] << endl;
    return linearSearch(arr + 1, size - 1, key);
}

int main()
{
    int arr[5] = {2, 3, 5, 6, 7};
    int size = 5;
    int key = 9;
    int ans = linearSearch(arr, size, key);
    if (ans)
        cout << "Key is Found";
    else
        cout << "Key is Not found";

    return 0;
}
