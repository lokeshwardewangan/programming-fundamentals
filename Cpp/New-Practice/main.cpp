#include <iostream>
#include <cmath>
using namespace std;

int countDigits(int n)
{
    int count = 0;
    while (n > 0)
    {
        int lastDigit = n % 10;
        n = n / 10;
        count++;
    }
    return count -1;
}

int reverseInteger(int index, int n)
{
    int mainNumber = 0;
    while (n > 0)
    {
        int lastDigit = n % 10;
        n = n / 10;

        mainNumber = (lastDigit * pow(10, index)) + mainNumber;
        index--;
    }

    return mainNumber;
}

int main()
{
    int n;
    cout << "Enter Number for reverse : " << endl;
    cin >> n;
    int digits = countDigits(n);
    int results = reverseInteger(digits, n);
    cout << "number is : " << results << endl;

    return 0;
}