// Output : 4
// 1 1 1 1
//   2 2 2
//     3 3
//       4

#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "the pattern is : "<< endl;
    for(int i=1; i<=row; i++)
    {
        for(int k=2; k<=i; k++)
        {
            cout << "  ";
        }
        for(int j=i; j<=row; j++)
        {
            cout << i << ' ';
        }
        cout << endl;
    }
    return 0;
}