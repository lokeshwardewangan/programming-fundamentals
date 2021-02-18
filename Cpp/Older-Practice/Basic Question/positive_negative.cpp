#include <iostream>
using namespace std;
int main()
{
    cout << "NUMBER IS POSITIVE OR NEGATIVE " << endl;
    while (1)
    {
        int n;
        cout << "Enter Number : ";
        cin >> n;
         if (n > 0)
            cout << "Positive number " << endl;
        else if (n==0)
            cout << "Equal's to zero" << endl;
        else
            cout << "Negative number " << endl;
    }
    return 0;
}