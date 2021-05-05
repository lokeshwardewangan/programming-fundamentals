#include <iostream>
using namespace std;

int sumArray(int *arr,int size)
{
    if(size==0)
        return 0;
    if(size == 1)
        return arr[0];   
    return arr[0]+sumArray(arr+1,size-1);
}

int main()
{
    int arr[] = {3, 5, 3, 8, 6, 9};
    int add = 0, size = 6;
    int sum = 0;
    sum = sumArray(arr, size);
    cout << "Sum is : " << sum;

    return 0;
}