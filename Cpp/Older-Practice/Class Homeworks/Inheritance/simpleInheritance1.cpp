
#include <iostream>
using namespace std;

class B
{
    int a;
    int b;

public:
    void get_ab();
    int get_a(void);
    int get_b(void);
    void show_a(void);
};

void B::get_ab()
{
    a = 4;
    b = 3;
}
int B::get_a()
{
    return a;
}
int B::get_b()
{
    return b;
}

class A : public B
{

public:
    int mul()
    {
        return get_b() * get_a();
    }
};

int main()
{

    A a;
    a.get_ab();
    a.get_a();
    a.get_b();
    int ans = a.mul();
    cout << "Ans : " << ans << endl;
    return 0;
}