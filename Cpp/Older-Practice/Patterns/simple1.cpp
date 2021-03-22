// Output : 4
//  * * * *
//  * * * *
//  * * * *
//  * * * *

#include <iostream>
// #include <conio.h>
using namespace std;
int main()
{
    int num;
    cout << "Enter no of rows : ";
    cin >> num;
    cout << "The pattern is " << endl;
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            cout << " *";
        }
        cout << endl;
    }
    return 0;
}