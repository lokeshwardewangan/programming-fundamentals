#include <iostream>
using namespace std;

bool isPrime(int a)
{
    for (int i = 2; i < a; i++)
    {
        if (a % i == 0)
            return 0;
    }
    return 1;
}
int main()
{
    // prime number or not
    int a;
    cout << "Enter number : ";
    cin >> a;
    bool c = isPrime(a);
    if (c == 0)
        cout << "Not prime ";
    else
        cout << "Having prime";

    cout << endl << "Next question : " << endl;
    for(int i=0; i<=15; i+=2)
    {
        cout << i << " ";
        if(i&1)
        {
            continue;
            i++;
        }
        
    }
    return 0;
}