// Input : 123
// Output : 123
// using 1*100 + 2*10 + 3*1

#include <iostream>
using namespace std;
int main()
{
    int n, i = 1, ans = 0;
    cout << "Enter Number : " << endl;
    cin >> n; // 123
    while (n > 0)
    {
        int rem = n % 10;
        ans = rem * i + ans;
        n = n / 10;
        i = i * 10;
    }
    cout << "Ans is : " << ans << endl;

    return 0;
}