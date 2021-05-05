
#include <iostream>
#include <string.h>
using namespace std;

class Hero{

private:
public:
    int health;
    char level;
    char name[20];

    void setHealth(int h)
    {
        this->health = h;
    }
    void setLevel(char l)
    {
        this->level = l;
    }
    void setName(char n[])
    {
        strcpy(this->name,n);
        // ( whoseMakeCopy , originalString)
    }

    int getHealth(){
        return health;
    }
    int getLevel(){
        return level;
    }
    int getName(){
        return *name;
    }


    // Hero(int h, char l, char *n)
    // {
    //     cout << "this->getHealth() : " << this->getHealth() << endl;
    //     cout << "this->getLevel() : " << this->getLevel() << endl;
    //     cout << "this->getName() : " << this->getName() << endl;
    // }


    void print()
    {
        cout << "\n[ health : " << this->health << " ] ,";
        cout << " [level : " << this->level << " ] ,";
        cout << " [name : " << this->name << " ]\n" << endl;
    }
};

int main()
{

    Hero hero1;
    hero1.setHealth(34);
    hero1.setLevel('A');
    char name[7] = "Babbar";
    hero1.setName(name);
    hero1.print();


    // making copy constructor
    Hero hero2(hero1);

    // changing value of hero1
    hero1.name[0] = 'G';
    // and print hero2
    hero1.print();
    hero2.print();


    return 0;
}