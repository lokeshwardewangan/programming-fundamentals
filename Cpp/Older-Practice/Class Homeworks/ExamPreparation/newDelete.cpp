

#include <iostream>
using namespace std;

class test
{
public:
    test()
    {
        cout << "constructor called";
    }
};

int main()
{

    test *t1 = new test();

    int n;
    cout << "\nEnter array element  :";
    cin >> n;

    // compile time declaration
    // int arr[10];

    // dynamically runtime declaration
    int *arr = new int[n];

    cout << "\nEnter " << n << " number : ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    delete[] arr;

    cout << arr[0];
    return 0;
}