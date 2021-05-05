

// #include <iostream>
// using namespace std;

// class car
// {
// public:
//     void brake()
//     {
//         cout << "Braking simple car " <<endl;
//     }
// };

// class selfDrivingCar : public car
// {
// public:
//     void brake()
//     {
//         cout << "Self driving braking" <<endl;
//         // can call under child // car::brake();
//     }
// };

// int main()
// {
//     selfDrivingCar s1;
//     s1.brake(); // calling existing class function
//     // we can directly acess parent class which is overrided
//     s1.car::brake();

//     return 0;
// }

#include <iostream>
using namespace std;

class A
{
public:
    void display()
    {
        cout << "Under BAse class A " << endl;
    }
};

class B : public A
{
public:
    void display()
    {
        cout << "under child class " << endl;
    }
};

int main()
{
    B bb;
    bb.display();

    bb.A::display();
    return 0;
}
