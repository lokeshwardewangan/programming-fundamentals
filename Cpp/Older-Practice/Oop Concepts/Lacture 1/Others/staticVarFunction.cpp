
#include <iostream>
using namespace std;

// destructor is called when end of scoping variable

class Hero
{

private:
public:
    int health;
    char level;

    // using static (keywords) variable
    static int timeToComplete;

    static int random(){
        // cout << this->health; 
        // cannot use this keyword because it belong only className 
        cout << "Under Static function : " << Hero::timeToComplete << endl;
    }

    

};

// scope resolution operator
// it is not belong to particular object
// belong taken under the class name
int Hero::timeToComplete = 6;

int main()
{

    Hero ramesh;
    cout << "timeToCompleter : " << Hero::timeToComplete << endl;

    Hero::random();
    // not recomended because it belong to class name not object
    cout << ramesh.timeToComplete << endl;


    return 0;
}