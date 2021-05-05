

#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1,2,4,5,6};
    //int array 'arr' is print address of arr[0]
    cout << "\n\nTHIS IS ALL INTEGER ARRAYS : " << endl;
    cout << "Value of arr : " << arr << endl;
    cout << "value as &arr[1] : " << &arr[1] << endl;
    cout << "value as (arr+1) : " << (arr+1) << endl;
    cout << "above same as (1+arr) : " << (1+arr) << endl;
    cout << "Address of arr : " << &arr << endl;
    cout << "Value of arr[0] : " << arr[0] << endl;
    cout << "Address of &arr[0] : " << &arr[0] << endl;
    cout << "same as 0[arr] = arr[0] : " << 0[arr] << endl;
    cout << "SizeOf arr[] " << sizeof(arr) << endl;


    return 0;
}