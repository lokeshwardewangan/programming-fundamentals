// Output : 4
// A 
// B C 
// D E F
// G H I J



#include <iostream>
using namespace std;
int main()
{
    int row;
    char point = 'A';
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "The patter is : " << endl;
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<=i; j++)
        {
            cout << " " << point ++;
        }
        cout << endl;
    }
    return 0;
}