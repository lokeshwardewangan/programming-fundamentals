

#include <iostream>
using namespace std;

class countObj
{
public:
    static int count;
    static void putCount();
    countObj()
    {
        count++;
        putCount();
    }
    void getCount()
    {
        cout << "Count OBJ : " << count << endl;
    }
};

int countObj::count = 0;
void countObj::putCount()
{
    cout << "Count OBJ : " << count << endl;
}

int main()
{
    countObj c1;
    // c1.getCount();
    countObj c2;
    // c2.getCount();
    countObj c3;
    // c3.getCount();
    countObj c4;
    // c4.getCount();
    countObj c5;
    // c5.getCount();

    return 0;
}