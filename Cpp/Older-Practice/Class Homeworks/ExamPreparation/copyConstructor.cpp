

#include <iostream>
using namespace std;

class test
{
private:
public:
    test()
    {
        cout << "constructor called" << endl;
    }

    test(test &obj)
    {
        cout << "Copy constructor called" << endl;
    }
};

int main()
{
    test t1;
    // making copy constructor
    test t2(t1);

    return 0;
}