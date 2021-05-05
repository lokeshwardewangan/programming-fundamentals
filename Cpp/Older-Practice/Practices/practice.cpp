

#include <iostream>
using namespace std;

int length(long int n)
{
    int temp = n;
    int count = 0;
    while (n > 0)
    {
        int rem = n % 10;
        n /= 10;
        count++;
    }
    int x = count / 3;
    x++;
    x = x * 3;

    temp = x - count;
    count = count + temp;
    return count;
}


int main()
{
    int n;
    cout << "Enter number : " << endl;
    cin >> n;
    int ans = length(n);
    cout << "length of " << n << " is : " << ans;
    return 0;
}