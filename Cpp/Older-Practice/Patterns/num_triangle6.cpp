#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter no of rows : " << endl;
    cin >> num;
    cout << "The pattern is : " << endl;
    for(int i=0; i<num; i++)
    {
        for(int j=0; j<=i; j++)
        {
            cout << " " << i+1;
        }
        cout << endl;
    }
    return 0;
}