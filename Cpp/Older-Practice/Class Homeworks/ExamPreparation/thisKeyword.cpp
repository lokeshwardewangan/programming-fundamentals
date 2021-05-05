

#include <iostream>
using namespace std;

class test
{
private:
    int a;
    int b;

public:
    void getValue();
    void setValue(int x, int y);
    void sum();
};

void test::setValue(int x, int y)
{
    this->a = x;
    this->b = y;
}

void test::getValue()
{
    cout << "Value a : " << this->a << endl;
    cout << "Value b : " << this->b << endl;
}
void test::sum(){
    cout << "sum is : " << this->a + this->b << endl;
}

int main()
{

    test t1;
    t1.setValue(3, 5);
    t1.getValue();
    t1.sum();

    return 0;
}