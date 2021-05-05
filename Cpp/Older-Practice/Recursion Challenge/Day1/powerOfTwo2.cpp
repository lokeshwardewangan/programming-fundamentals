
#include <iostream>
using namespace std;

int powerOfTwo(int n)
{
    // base case
    if (n == 0)
    {
        return 1;
    }

    // recursive relation
    int smallProb = powerOfTwo(n - 1);
    int bigProb = 2 * smallProb;
    return bigProb;
}

int main()
{
    int pow;
    cout << "Enter power of two : ";
    cin >> pow;
    int ans = powerOfTwo(pow);
    cout << "Two to the power " << pow << " is : " << ans;
    return 0;
}