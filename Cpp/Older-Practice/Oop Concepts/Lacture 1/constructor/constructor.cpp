
#include <iostream>
using namespace std;

class Hero{
// when we declare any object then bydefault called function called constructor
// when declare class name then rewoke constructor name that is Hero()
// className() constructor is rewoke but don't show here but
// we can write and change the content
// and when we declare object then it called bydefault
// Hero(){}

private : 
    int health;
public : 
    char level;

    // constructor (without parameter)
    Hero(){
        cout << "constructor is called " << endl;
    }
    // bydefault contructor is dead

    // constructor (with parameter)
    Hero(int health)
    {
        // health = health;
        // this store address of calling object
        cout << "value of this : " << this << endl;
        this->health = health;


    }




    // setter getter
    void setHealth(int h)
    {
        health = h;
    }
    int getHealth()
    {
        return health;
    }
};

int main()
{
    // without parameter constructor calling 
    cout << "Before read object name : " << endl;
    Hero ramesh; // calling constructor when initialize object name
    cout << "After read object name : " << endl;

    // with  parameter constructor calling
    // Hero ramesh(40);
    // cout << "Address of Ramesh : " << &ramesh << endl;

    // dynamincally constructor calling
    Hero *a = new Hero;
    cout << "After read dynamically allocate object" << endl;

    return 0;
}