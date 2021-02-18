#include <iostream>
using namespace std;

int Power(int a, int b)
{
    int ans = 1;
    for(int i=1; i<=b; i++)
    {
        ans = ans * a;
    }
    return ans;
}

int main()
{
    int a,b;
    cout << "Enter number and power : " << endl;
    cin >> a >> b;
    int ans = Power(a,b);
    cout << a << " power " << b << " is : " << ans;
    return 0;
}