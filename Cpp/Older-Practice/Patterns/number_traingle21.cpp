// Output : 4
//      1
//     121
//    12321
//   1234321

#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for(int i=1; i<=row; i++)
    {
        for(int j=row-i; j>0; j--)
        {
            cout << " ";
        }
        for(int k=1; k<=i; k++ )
        {
            cout << k;
        }
        for(int l=i-1; l>0; l--)
        {
            cout << l;
        }
        cout << endl;
    }
    return 0;
}