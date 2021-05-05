
#include <iostream>
using namespace std;

class Hero{

private:

public : 
    int health;
    char level;

    // if we write anyone constructor then 
    // inBuild constructor is dead

    // without parameter

    Hero()
    {
        cout << "constructor is calling" << endl;
    }

    void print()
    {
        cout << "Level : " << this->level << endl;
        cout << "Health : " << this->health << endl;
    }

    Hero(int health, char level)
    {
        this->health = health;
        this->level = level;
    }

    // copy constructor making 
    Hero(Hero& temp)
    {
        this->health = temp.health;
        this->level = temp.level;
    }

};


int main()
{
    // without parameter constructor calling
    Hero newNAme; // called constructor

    
    // -> givng values
    // lokeshwar.health = 45;
    // lokeshwar.level = 'B';
    Hero lokeshwar(45,'B');

    // copy contructor declaration
    Hero S(lokeshwar);
    // Hero newName(previousName);

    S.health = lokeshwar.health;
    S.level = lokeshwar.level;
    S.print();
    
}