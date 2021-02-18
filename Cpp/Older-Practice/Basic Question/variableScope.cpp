#include <iostream>
using namespace std;
int main()
{
    int a = 8;
    cout << a << endl;
    {
       int a = 4;
        cout << a << endl;
    }
    cout << a << endl << endl;

    // sum of all digits : 
    int num, sum=0;
    cout << "enter Number : ";
    cin >> num;
    while(num>0)
    {
        int rem = num%10;
        num = num / 10;
        sum += rem;
    }
    cout << "Sum of digits are : " << sum;

    return 0;
}