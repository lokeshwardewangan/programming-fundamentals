
#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter value of a , b : " << endl;
    cin >> a >> b;
    int x = a - b;
    try
    {
        if (x != 0)
        {
            cout << "Not " << a << "-" << b << " not have " << endl;
        }
        else
        {
            throw(x);
        }
    }
    catch (int x)
    {
        cout << "Excetion is : " << x << endl;
    }
    return 0;
}