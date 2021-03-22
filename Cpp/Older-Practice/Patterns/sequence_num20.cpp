// Output : 4
//         1
//       2 3
//     4 5 6 
//  7 8 9 10

#include <iostream>
using namespace std;
int main()
{
    int row, point=1;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for(int i=0; i<row; i++)
    {
        for(int j=row-1; j>i; j--)
        {
            cout << "  ";
        }
        for(int k=0; k<=i; k++)
        {
            cout << point ++ << " ";
        }
        cout << endl;
    }
    return 0;
}