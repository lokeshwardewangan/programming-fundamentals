// Input : 123
// Output : 321
// steps : 
// 1. 10 * 0 + 3 (rem);
// 2. 10 * 3 + 2 (rem);
// 3. 10 * 32 + 1;
// ans = 321 


#include <iostream>
using namespace std;


int ReverseNumber(int n)
{
    // 123

    int ans = 0;
    while (n > 0)
    {
        int rem = n % 10;
        ans = rem + (10 * ans);
        n /= 10;
    }
    return ans;
}

int main()
{
    int inpt;
    cout << "Enter Number : " << endl;
    cin >> inpt;
    int ans = ReverseNumber(inpt);
    cout << "Reverse is : " << ans;
    return 0;
}