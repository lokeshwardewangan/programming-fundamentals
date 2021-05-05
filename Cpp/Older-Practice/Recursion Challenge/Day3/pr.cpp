

#include <iostream>
using namespace std;


bool binarySearch(int *arr, int size,int key)
{
    int start = 0, end=size-1,mid=(start+end)/2;
    while(start<=end)
    {
        if(key == arr[mid])
        {
            return 1;
        }            
        else if(key > arr[mid])
        {
            start = mid + 1;
        }
        else if(key < arr[mid])
        {
            end = mid - 1;
        }
        mid = (start+end)/2;        
    }
    return 0;
}

int main()
{
    int arr[5] = {1,2,3,5,6};
    int size = 5;
    int key = 2;
    bool ans = binarySearch(arr, size, key);
    if (ans)
        cout << "Key Present";
    else
        cout << "Not present key";

    return 0;
}