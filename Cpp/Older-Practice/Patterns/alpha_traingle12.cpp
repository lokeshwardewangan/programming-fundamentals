// Output : 3 
// A 
// B B 
// C C C 

#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter no of rows : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for(int i='A' ; i<'A'+row; i++)
    {
        char tmp = i;
        for(int j='A'; j<=i; j++)
        {
            cout << " " << tmp;
        }
        cout << endl;
    }
    return 0;
}