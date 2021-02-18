#include <iostream>
using namespace std;

int main()
{
    // AND (&) using bitwise 2 = 10 , 3 = 11 then 10+11=10 that is 2
    int a = 2 & 3 ;
    cout << "AND of 2 & 3 = " << a << endl;
    // OR (&)
    int b = 2 | 3 ;
    cout << "OR of 2|3 = " << b << endl;
    // NOT (~) : using for negation
    int c = ~1;
    cout << "Negation of (~c) = " << c << endl;
    // XOR (^) : work as two +ve -ve partical
    int d = 5 ^ 7;
    cout << "XOR of 5^7 = " << d << endl;

    // CONCEPT OF RIGHT LEFT SHIFTING IN BIT

    // 1. LEFT SHIFTING
    int e = 2 << 1;
    // means 2 ke bit ko 1 bar left shift
    // 101 one time shift = 1010
    cout << "Left shit 5 << 1 = " << e << endl;

    // 1. RIGHT SHIFTING
    int f = -5 >> 2;
    // means 2 ke bit ko ek bar right shift kro
    // 10 one time right shift = 100
    cout << "right shift of 5 in two time = " << f << endl;




    return 0;
}