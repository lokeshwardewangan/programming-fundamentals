
// class object
// static
// this
// friend
// constructor
// new delete
// copy constructor
// virtual function
// exeption handling

// 1. static

#include <iostream>
using namespace std;

class Test
{
public:
    static int count;
    Test()
    {
        count++;
    }
    void getCount();
};

int Test::count;
void Test::getCount()
{
    cout << "Count value : " << count << endl;
}

int main()
{

    Test *t1 = new Test();
    t1->getCount();
    Test *t2 = new Test();
    t2->getCount();
    Test *t3 = new Test();
    t3->getCount();

    return 0;
}