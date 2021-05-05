
#include <iostream>
using namespace std;

class Attendence
{
private:
    string name;
    int result;

public:
    void setName(string x)
    {
        this->name = x;
    }
    void print()
    {
        cout << "Name is :  " << this->name << endl;
    }
    void checkResult(int r)
    {
        result = 35;
        try
        {
            if (r > result)
            {
                cout << "You passed!" << endl;
            }
            else
            {
                throw(r);
            }
        }
        catch (int x)
        {
            cout << "You fail : " << x << endl;
        }
    }
};

int main()
{
    Attendence s1;

    string name;
    int result;

    cout << "Enter your name : ";
    cin >> name;

    s1.setName("lokeshwar");
    s1.print();
    cout << "Enter your marks : ";
    cin >> result;

    s1.checkResult(result);

    return 0;
}

// int main()
// {
//     int age;
//     cout << "Enter age : ";
//     cin >> age;
//     try
//     {
//         if (age > 18)
//         {
//             cout << "Good boy" << endl;
//         }
//         else{
//             throw(age);
//         }
//     }
//     catch(int i){
//         cout << "Caught error age is : " << i << endl;
//     }
//     return 0;
// }