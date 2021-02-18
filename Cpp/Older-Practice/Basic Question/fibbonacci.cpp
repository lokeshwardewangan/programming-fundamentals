#include <iostream>
using namespace std;
int main()
{
    // fibbonacci series = 0 1 1 2 3 5 8 13
    int n, a = 0, b = 1;
    cout << "Enter no of terms : ";
    cin >> n;
    cout << a << " " << b << " ";
    for(int i=2; i<n; i++)
    {
        int c = a + b;
        cout << c << " ";
        a = b;
        b = c;
        
    }
    return 0;
}