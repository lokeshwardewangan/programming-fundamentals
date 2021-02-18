#include <iostream>
using namespace std;

bool isEven(int n)
{
    if (n & 1)
    {
        return 0;
    }
    return 1;
}

int main()
{
    int inpt;
    cout << "Enter Number : " << endl;
    cin >> inpt;
    bool ans = isEven(inpt);
    if (ans == 0)
        cout << inpt << " is odd" << endl;
    else
        cout << inpt << " is even " << endl;

    return 0;
}