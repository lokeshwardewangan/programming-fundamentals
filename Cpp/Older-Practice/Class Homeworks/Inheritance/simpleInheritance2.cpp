

#include <iostream>
using namespace std;

class B
{
private:
    int a, b;

public:
    void get_ab();
    int get_a();
    int get_b();
    void show_ab();
};

void B::get_ab()
{
    a = 3;
    b = 22;
}
int B::get_a()
{
    return a;
}
int B::get_b()
{
    return b;
}
void B::show_ab()
{
    cout << " a : " << a << endl;
    cout << " b : " << b << endl;
}

class A : private B
{
public:
    int mul()
    {
        get_ab();
        int c = get_a() * get_b();
        return c;
    }
};

int main()
{
    A a;
    int ans = a.mul();
    cout << "Ans : " << ans << endl;


    return 0;
}