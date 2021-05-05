
#include <iostream>
using namespace std;


// Multiple inheritance means one child can inherit multiple parent

class Animal{
    public : 
        int weight ;
        int age;
    public: 
        void speak(){
            cout << "speaking " << endl;
        }
};

class WildAnimal{
    public : 
        int speed;

    public :
        void speeds(){
            cout << "More than speed" << endl;
        }
};

// Multiple inheritance
class Dog:public Animal , public WildAnimal{
    
};
int main()
{
    // an child can inherit multiple parent 
    Dog d;
    d.speak();
    d.speeds();
    return 0 ;
}