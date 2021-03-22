#include <iostream>
using namespace std;
int main()
{
    int row;
    char point = 'A';
    cout << "Enter no of rows : ";
    cin >> row;
    cout << "The pattern is : " << endl;
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<row ; j++)

        {
            cout << " " << point++; 
        }
        cout << endl;
    }
    return 0;
}