#include <iostream>
using namespace std;

int CallByValue(int &n)
{   
    cout << "Address of n under Function : " << &n << endl;
    cout << "Value of n is : " << n << endl;
    n = n*3;
}

int main()
{
    int n;
    cout << "Enter number : " << endl;
    cin >> n;
    cout << "Address of n under main : " << &n << endl;
    cout << "Value of n is : " << n << endl;
    CallByValue(n);
    cout << "After callig function : " << &n << endl;
    cout << "Value of n is : " << n << endl;
    


    return 0;
}