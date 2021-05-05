

#include <iostream>
#include <math.h>
using namespace std;

// finding length of any integer
int length(long long int n)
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

// BINARY OPERATIONS
// binary to decimal
int binaryToDecimal(long long int inpt)
{
    int count = 0, ans = 0;
    while (inpt > 0)
    {
        int rem = inpt % 10;
        inpt /= 10;
        ans = ans + rem * pow(2, count++);
    }
    return ans;
}

// binary to Octal
int binaryToOctal(long long int inpt)
{
    int rem, start = 1, ans = 0, count = -1, position;
    long long int mainAns = 0;
    int ct = 0;
    int len = length(inpt);
    cout << "length of inpt  : " << len << endl;
    cout << "length of inpt  : " << inpt << endl;
    while (start <= len)
    {
        count++;
         rem = inpt % 10;
        cout << "rem is : " << rem << endl;
        cout << "count : " << count << endl;
        if (rem == 1)
        {

            position = pow(2, count);
            ans = ans + position;
            cout << "Ans : " << ans << endl;
            if (count == 2)
            {
                mainAns = mainAns + ans * pow(10, ct++);
                cout << "mainAns : " << mainAns << endl;
                ans = 0;
                count = -1;
            } 
        }
        inpt /=10;
       start+=1;
    }
    return mainAns;
}

int binaryToHexadecimal(int inpt){}

int main()
{
    int n;
    long long int inpt,ans1,ans2,ans3;
    cout << "\nREAD THIS INSTRUCTION : " << endl
         << endl;
    cout << "Press 1 for Binary To Decimal : " << endl;
    cout << "Press 2 for Binary To Octal : " << endl;
    cout << "Press 3 for Binary To HexaDecimal : " << endl;
    cout << "Enter : ";
    cin >> n;
    if (n > 3 && n < 0)
        cout << "You entered invali input ";
    cout << "Enter Binary number : ";
    cin >> inpt;
    switch (n)
    {
    case 1:
        ans1 = binaryToDecimal(inpt);
        cout << "Binary of " << inpt << " is : " << ans1;
        break;

    case 2:
        ans2 = binaryToOctal(inpt);
        cout << "Binary of " << inpt << " is : " << ans2;
        break;

    case 3:
        ans3 = binaryToHexadecimal(inpt);
        cout << "Binary of " << inpt << " is : " << ans3;
        break;

    default:
        cout << "Enter right input : ";
    }
    return 0;
}