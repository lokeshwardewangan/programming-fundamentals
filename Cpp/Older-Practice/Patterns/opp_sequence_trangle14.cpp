// Output : 3
// C 
// B C
// A B C


#include <iostream>
using namespace std;
int main()
{
    int row;
    char point;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    // char p = row + ('A'-1);
    cout << "The pattern is : "<< endl;
    for(int i=1; i<=row; i++)
    {
        point = row + 'A' - i;
        for(int j=1; j<=i; j++)
        {
            cout << " " << point ++;
        }
        cout << endl;
    }
    return 0;
}