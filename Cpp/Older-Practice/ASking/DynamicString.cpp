#include <iostream>
using namespace std;

void myfunction(string x)
{
    cout << "Your name is : " << x ;
}

int main()
{
    // string *ptr = new string;
    // cout << "Enter Your Name : ";
    // cin >> *ptr;

    // cout << "SIzeof string : " << sizeof(ptr) << " " << sizeof(*ptr) << endl;
    // myfunction(*ptr);

    float x = 3.44;
    string name;
    float *p = &x;
    float y = 3.444443;
    cout << "Sizeof integer is : " << sizeof(y) << endl;
    cout << "Sizeof string is : " << sizeof(name) << endl;
    cout << "Sizeof ptr is : " << sizeof(&p) << endl;


    return 0;
}