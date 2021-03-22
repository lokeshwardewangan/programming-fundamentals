
#include <iostream>
using namespace std;

int ArraySum(int arr[], int size)
{
    int sum = 0;
    for(int i=0; i<size; i++)
    {
        sum+=arr[i];
    }
    return sum;
}

int main()
{
    int size, arr[20], sum;
    cout << "Enter Array size : " << endl;
    cin >> size;
    cout << "Enter " << size << " elements : " ;
    for(int i=0; i<size; i++)
    {
        cin >> arr[i];
    }
    int ans = ArraySum(arr,size);
    cout << "Sum of array is " << ans;
    return 0;
}