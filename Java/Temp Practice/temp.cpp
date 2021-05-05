// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class Parent1{
    public:
    void show(){
        cout << "show of parent 1" << endl;
    }
};

class Parent2{
    public:
    void show(){
        cout << "show of parent2 << endl";
    }
};

class child:public Parent1,public Parent2{
    // void show(){
    //     cout << "show of child" << endl;
    // }
};


int main() {
    char s = 'A';

    cout << (int)s << endl;
}