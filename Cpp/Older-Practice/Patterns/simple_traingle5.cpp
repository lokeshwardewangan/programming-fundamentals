#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter no of rows : ";
    cin >> num;
    cout << "The patter is : " << endl;
    for(int i=0; i<num; i++)
    {
        for(int j=0; j<=i; j++)
        {
            cout << " " << '*';
        }
        cout << endl;
    }
    return 0;
}