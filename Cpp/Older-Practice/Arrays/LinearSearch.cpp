#include <iostream>
using namespace std;

int LinearSearch(int arr[], int size ,int n)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == n)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    int arr[20], search, size;
    cout << "Enter Array Size : ";
    cin >> size;
    cout << "Enter " << size << " elements : " << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter searching elements : " << endl;
    cin >> search;

    int ans = LinearSearch(arr,size,search);

    if(ans == 0)
    cout << "not found in Array ";
    else
    cout << "Element found in array";
    return 0;
}