#include <iostream>
using namespace std;

// 1st class making M
class M
{
protected:
    int m;

public:
    void get_m(int);
};
void M::get_m(int x)
{
    m = x;
}

// 2nd class making N
class N
{
protected:
    int n;

public:
    void get_n(int);
};
void N::get_n(int x)
{
    n = x;
}

// 3rd class P
class P : public M, public N
{
public:
    void display();
};
void P::display()
{
    cout << "Value m : " << m << endl;
    cout << "Value n : " << n << endl;
    cout << "Value m*n : " << m * n << endl;
}

int main()
{
    P p;
    p.get_m(4);
    p.get_n(6);
    p.display();

    return 0;
}