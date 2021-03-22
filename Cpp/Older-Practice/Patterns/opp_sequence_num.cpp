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
        for(int j=i+1; j>0; j--)
        {
            cout << " " << j;
        }
        cout << endl;
    }
    return 0;
}