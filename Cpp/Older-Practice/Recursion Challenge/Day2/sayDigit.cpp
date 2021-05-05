

#include <iostream>
using namespace std;

void print(int n, string *arr)
{
    if (n == 0)
        return;
    int rem = n % 10;
    n /= 10;
    print(n, arr);
    cout << arr[rem] << " ";
}

int main()
{
    int n;
    cout << "Enter Number : ";
    cin >> n;
    string arr[10] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    print(n, arr);
    return 0;
}