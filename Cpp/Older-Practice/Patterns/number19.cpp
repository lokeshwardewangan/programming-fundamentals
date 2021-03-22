// Output : 4
// 1 2 3 4 
//   2 3 4 
//     3 4 
//       4 

#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for (int i = 1; i <= row; i++)
    {
        int point = i;
        for (int k = 2; k <= i; k++)
        {
            cout << "  ";
        }
        for (int j = i; j <= row; j++)
        {
            cout << point++ << " ";
        }
        cout << endl;
    }
    return 0;
}