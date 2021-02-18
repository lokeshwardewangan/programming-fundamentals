// Finding NcR of any number


#include <iostream>
using namespace std;

int fact(int x);
int nCr(int a,int b);

int nCr(int a,int b)
{
    int numo = fact(a);
    int deno1 = fact(a-b);
    int deno2 = fact(b);
    int mainAns = numo / (deno1 * deno2);
    return mainAns;
}

int fact(int x)
{
    int ans = 1;
    for(int i=1; i<=x; i++)
    {
        ans = ans * i;
    }
    return ans;
}

int main()
{
    int n,r;
    cout << endl << "PerMultation : " << endl;
    cout << "Enter value of n & r : " << endl;
    cin >> n >> r;
    int ans = nCr(n,r);
    cout << n <<"c" << r << " is : " << ans;
    return 0;
}