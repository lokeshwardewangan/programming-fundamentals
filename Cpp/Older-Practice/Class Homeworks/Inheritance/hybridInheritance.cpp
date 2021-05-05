#include <iostream>
using namespace std;

class student
{
protected:
    int roll_number;

public:
    void get_number(int a)
    {
        roll_number = a;
    }
    void put_number(void)
    {
        cout << "Roll No : " << roll_number << endl;
    }
};

int main()
{

    return 0;
}