
#include <iostream>
using namespace std;

// Hybrid interitance : 
// combination of more than 1 byte of inheritance (single and hierarchical)

class A{
    public : 
        int age;
    public : 
        void func1(){
            cout << "I am A  " << endl;
        }
};

class D{
    public:
        void func2(){
            cout << "I am D" <<endl;
        }
};

class B : public A, public D{

};

class C: public D{

};


int main()
{

    C com;
    com.func2();
    B bom;
    bom.func1();
    bom.func2();
    return 0;
}