

#include <iostream>
using namespace std;

class Hero{

private:
    int health;
public : 
    char level;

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
    // static memory allocation
    Hero person1;
    person1.setHealth(30);
    cout << "Health of person1 is : " << person1.getHealth() << endl;


    // dynamically allocation
    // int *p = new int;
    // for the user defined data type dynamically allocate
    Hero *person2 = new Hero;
    // *person2 means = value of new Hero
    // person2 means person1address of new Hero

    // 1st method (using deReference Operator)
    (*person2).setHealth(20);
    cout << "Health of person2 : " << (*person2).getHealth() << endl; 
    // 2nd method (using arrow -> )
    person2 -> setHealth(23);
    cout << "Health of person2 : " << person2->getHealth() << endl; 

    return 0;
}