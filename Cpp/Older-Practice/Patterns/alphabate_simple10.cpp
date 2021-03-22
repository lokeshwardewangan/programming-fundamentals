#include <iostream>
using namespace std;
int main()
{
    int row;
    char x;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for (int i = 'A'; i < 'A'+row; i++)
    {
        x = i;
        for (int j =0; j < row; j++)
        {
            cout << " " << x;
        }
        cout << endl;
    }
    return 0;
}