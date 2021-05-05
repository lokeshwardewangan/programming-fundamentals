
#include <iostream>
using namespace std;

// destructor is called when end of scoping variable

class Hero
{

private:
public:
    // using static keywords
    static int timeToComplete;

    int health;
    char level;
    Hero()
    {
        cout << "Constructor called : " << endl;
    }

    // destructor is making
    //
    ~Hero()
    {
        cout << "Destructor called : " << endl;
    }
};

// scope resolution operator
// it is not belong to particular object 
// belong taken under the class name
int Hero::timeToComplete = 6;

int main()
{

    Hero ramesh;

    cout << "After constructor callled " << endl;
    // destructor is called when end of scoping variable
    // called destructor after this line

    Hero *lokeshwar = new Hero;
    // in the case of dynamically allocation bydefault not call destructor
    // we need to call destructor
    delete lokeshwar; // destructor callling for dynamic allocation

    cout << "timeToCompleter : " << Hero::timeToComplete << endl;

    // not recomended because it belong to class name not object
    cout << ramesh.timeToComplete << endl;

    return 0;
}