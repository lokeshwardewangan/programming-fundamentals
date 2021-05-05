
#include <iostream>
using namespace std;

class A;

class B
{
private:
    int num1;
public:
    B(int x)
    {
        this->num1 = x;
    }
    friend int sum(B y, A x);
};

class A
{
private:
    int num2;
public:
    A(int x)
    {
        this->num2 = x;
    }
    friend int sum(B y, A x);
};

int sum(B y, A x)
{
    int add = y.num1 + x.num2;
    return add;
}

int main()
{
    int a,b;
    cout << "Enter 1st Num : " ;
    cin >> a;
    cout << "Enter 2st Num : " ;
    cin >> b;
    A x(4);
    B y(6);

    cout << "Sum is " << sum(y, x);

    return 0;
}
