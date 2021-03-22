// Output : 4
//       1
//     2 2
//   3 3 3
// 4 4 4 4 

#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter value of row : " <<endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for(int i=1; i<=row ; i++)
    {
        for(int k=row-i; k>0; k--)
        {
            cout << "  ";
        }
        for(int j=1; j<=i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
    return 0;
}