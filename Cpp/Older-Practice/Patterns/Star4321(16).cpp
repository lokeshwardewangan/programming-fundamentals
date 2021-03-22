// Output : 4
// * * * * 
//   * * *
//     * *
//       *

#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = row - i; j > 0; j--)
        {
            cout << " " << '*';
        }
        cout << endl;
    }
    return 0;
}