#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter no of rows : ";
    cin >> num;
    cout << "The pattern is : " << endl;
    for(int i=0; i<num; i++)
    {
        for(int j=num; j>0; j--)
        {
            cout << " " << j;
        }
        cout << endl;
    }
    return 0;
    
}