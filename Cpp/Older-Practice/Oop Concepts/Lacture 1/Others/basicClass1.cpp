
#include <iostream>
using namespace std;

// Making class name :
class Hero
{
    // properties
    char name[20];
private:
// bydefault priavate when not writing any access modifires
    int health;
// private is access only under class
public:
// public is access all over the code
    char level;
    void print()
    {
        cout << level <<endl;
    }

    // how to access private variable in whole the program
    // using setter , getter
    int getHealth(){
        return health;
    }

    char getLevel(){
        return level;
    }

    void setHealth(int h){
        health = h;
    }
    char setLevel(char h){
        health = h;
    }
};

int main()
{
    // making object of class
    Hero ramesh;
    cout << "sizeof ramesh : " << sizeof(ramesh) << endl;
    // How to access properties
    // Acess modifiers :
    // 1.Public  2.private  3.Protected
    // bydefault taking private

    ramesh.level = 'A';
    //ramesh.health = 54;

    //cout << "Health is : " << ramesh.health << endl;
    cout << "Level is : " << ramesh.level << endl;

    // using setter getter 
    cout << "Ramesh health is : " << ramesh.getHealth() << endl;
    ramesh.setHealth(45);
    cout << "Ramesh health is : " << ramesh.getHealth() << endl;
    cout << "Ramesh get health :  " << ramesh.getLevel() << endl;
    return 0;
}