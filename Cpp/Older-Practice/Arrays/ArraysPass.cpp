#include <iostream>
using namespace std;

void ChangeArr(int arr[])
{
    arr[0] = 500;
}

int main()
{
    int arr[10] = {1,2,3,4,5,6,7};


    ChangeArr(arr);
    cout << arr[0];
    return 0;
}