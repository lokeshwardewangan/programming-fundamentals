#include <iostream>
using namespace std;
int main()
{
    int row;
    cout << "Enter no of lines : " << endl;
    cin >> row;
    cout << "The pattern is : " << endl;
    for(int i=1; i<=row; i++)
    {
        int point=0;
        for(int j=1; j<=row-i+1; j++)
        {
            cout << ++point;
        }
        for(int k=i-1; k>0; k--)
        {
            cout << "*";
        }
        for(int k=i-1; k>0; k--)
        {
            cout << "*";
        }
        for(int j=1; j<=row-i+1; j++)
        {
            cout << point--;
        }
        cout << endl;
    }
    return 0;
}