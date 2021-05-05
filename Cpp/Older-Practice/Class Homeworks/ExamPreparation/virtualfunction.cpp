
#include <iostream>
using namespace std;

class A
{
public:
    virtual void display()
    {
        cout << "Parent display()" << endl;
    }
    void print()
    {
        cout << "Parent print()" << endl;
    }
};

class B : public A
{
public:
    void display()
    {
        cout << "Child display()" << endl;
    }
    void print()
    {
        cout << "Child print()" << endl;
    }
};

int main()
{
    // parent can acess both function using pointer
    A *a;
    B b;

    a = &b;

    a->display();
    b.display();

    a->print();
    b.print();

    return 0;
}