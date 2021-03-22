
#include <iostream>
using namespace std;

void printArr(int arr[], int size)
{
    cout << "Reversed arrays is : " ;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[10], size;
    cout << "Enter size of Arrays : ";
    cin >> size;
    cout << "Enter " << size << " size array : ";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int s = 0, e = size - 1;
    while (s < e)
    {
        swap(arr[s], arr[e]);
        s++;
        e--;
    }

    printArr(arr, size);

    return 0;
}