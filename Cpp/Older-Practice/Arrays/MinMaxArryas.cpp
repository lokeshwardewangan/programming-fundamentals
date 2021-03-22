#include <iostream>
using namespace std;

void GetMax(int *arr, int n)
{
    int max = arr[0];
    int min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
            max = arr[i];
        else
           min = arr[i];
    }
    cout << "Min is : " << min << " , Max is : " << max;
    
}

int main()
{
    int size, arr[12];
    cout << "Enter Size of Arrays : " << endl;
    cin >> size;
    cout << "Enter " << size << " Elements : ";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    GetMax(arr, size);
}