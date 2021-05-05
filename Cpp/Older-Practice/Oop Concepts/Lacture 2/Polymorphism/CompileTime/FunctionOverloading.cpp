

// Polymorphism : any element existing in different forms
// 1.Compile time polymorphism
// 2.Runtime polymorphism

// 1.compile time polymorphism
/// having two type

// 1.Function OverLoading : when two function same name so we need to changing signature
// if we want to create same name function then
// we need to changing input argument or types etc

// 2. Operator OverLoading

#include <iostream>
using namespace std;

class A
{
public:
    void sayHello()
    {
        cout << "Hello lokehswar prasad" << endl;
    }
    int sayHello(string name, int n)
    {
        cout << "Saying hello " << name << endl;
        return n;
    }
    void sayHello(string name)
    {
        cout << "Saying hello " << name << endl;
    }
};
int main()
{

    A a;
    a.sayHello("Lokeshwar");
    return 0;
}