
#include <iostream>
using namespace std;


// Multi level inheritance means parent to child hierarchy
class Animal{
    public : 
        int weight ;
        int age;
    public: 
        void speak(){
            cout << "speaking " << endl;
        }
};

class Dog:public Animal{
    
};
class GermerShepher: public Dog{

};
int main()
{

    GermerShepher d;
    d.speak();
    return 0 ;
}