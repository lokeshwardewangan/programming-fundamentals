
#include <iostream>
using namespace std;

class Hero{

private:
    int health;
public : 
    char level;

    // if we write anyone constructor then 
    // inBuild constructor is dead

    // without parameter

    Hero()
    {
        cout << "constructor is calling" << endl;
    }

    // with parameter
    Hero(int health)
    {
        cout << "Value of this-> : " << this << endl;
        // this store address of current object
        this->health = health;
    }

    Hero(int health, char level)
    {
        this->health = health;
        cout << "Health : " << this->health << endl;
        this->level = level;
    }

    //getting outside the class
    int getHealth()
    {
        return health;
    }
    //setting value outside the class
    void setHealth(int h)
    {
        health = h;
    }

};


int main()
{
    // without parameter constructor calling
    Hero lokeshwar; // called constructor

    // with  parameter constructor calling
    Hero ramesh(45);
    cout << "Address of ramesh : " << &ramesh << endl;

    // dynamically
    Hero *a = new Hero(54);
    cout << "Value of a : " << a << endl;


    // 2 parameter
    Hero temp(22,'A');
    cout << "Temp.level : " << temp.level << endl;
    // int healt = temp.getHealth();
    cout << "Temp.health : " << temp.getHealth() << endl;
    
}