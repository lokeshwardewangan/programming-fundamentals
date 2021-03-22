// Output : 4
//     *
//    **
//   ***
//  ****

#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter rows : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for(int i=0; i<row; i++)
    {cout << i+1;
        for(int j = row-i; j>0; j--)
        {
            cout << "  ";
        }
        for(int k=0; k<=i; k++)
        {
            cout << " " << '*';
        }
        cout << endl;
    }
    return 0;
}