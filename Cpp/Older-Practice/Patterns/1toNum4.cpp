#include <iostream>
using namespace std;
int main()
{
    int num,point=1;
    cout << "Enter no of rows : " << endl;
    cin >> num;
    cout << "The pattern is : " << endl;
    for(int i=0; i<num; i++)
    {
        for(int j=0; j<num; j++)
        {
            cout << " " << point++;
        }
        cout << endl;
    }
    return 0;
}