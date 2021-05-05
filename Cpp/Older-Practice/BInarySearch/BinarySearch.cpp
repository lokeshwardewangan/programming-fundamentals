
#include <iostream>
using namespace std;

bool BinarySearch(int *arr,int size, int key)
{
    int start = 0, end = size-1;
    int mid = start + (end-start)/2;
    while(start <= end)
    {
        if(arr[mid] == key)
            return 1;
        else if (arr[mid] > key)
            end = mid - 1;
        else
           start = mid + 1;

        mid = start + (end-start)/2;
    }
    return 0;
    
}

int main()
{
    int key, arr[20],size;
    cout << "Enter size of Array : ";
    cin >> size;
    int *ptr = new int[size];

    cout << "Enter array elements : ";
    for(int i=0; i < size; i++)
    {
        cin >> arr[i];
    }
    bool n = BinarySearch(ptr,size ,key);
    if(n==1)
        cout << "THE KEY IS FOUND";
    else
        cout << "NOT FOUND KEY";

    
    return 0;
}