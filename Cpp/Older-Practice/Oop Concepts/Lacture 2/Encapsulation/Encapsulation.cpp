
// encapsulation means : information hiding 
// as meaning of name we known that we are using private modifiers in this encapsulation

// wrapping up (like capsule two color) DATA MEMBER & FUNCTION only in single entity
// thats called encapsulation achieved

// Fully encapsulated
// Advantage ; 
// information hiding : means we can private our data

#include <iostream>
using namespace std;

class Student{
    
    private:
        string name;
        int age;
        int height;
    public : 

        void setAge(int age)
        {
            this->age = age;
        }
        int getAge(){
            return this->age;
        }

        Student(){
            cout << "constructor is called " << endl;
        }
};

int main()
{
    Student hero;
    // cout << "Sb sahi chal rha hai" << endl;
    
    // setting their age
    hero.setAge(16);
    cout << "Age of hero is : " << hero.getAge() << endl;

    return 0;
}