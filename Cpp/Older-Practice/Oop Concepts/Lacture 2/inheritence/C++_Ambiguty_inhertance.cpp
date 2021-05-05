

// if having more parent have same function then
//  how any object can acess their particular functions

#include <iostream>
using namespace std;

class A{
    public :
        void func(){
            cout << "I am a" << endl;
        }
};

class B{
    public : 
        void func(){
            cout << "I am B" << endl;
        }
};

class C:public A, public B{

};


int main(){
    C obj;
    obj.B::func();

    obj.A::func();
    return 0;
}