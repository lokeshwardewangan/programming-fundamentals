
#include <iostream>
using namespace std;

void updatePointer(int &ptr)
{
    ptr += 1;
    cout << "Under function calling *ptr : " << ptr << endl;

}

int main()
{
    int n = 5;
    int *p = &n;
    cout << "value of *p : " << *p << endl;
    cout << "value of n : " << n << endl;
    cout << "value of p : " << p << endl;
    cout << "Address of n : " << &n << endl;
    cout << "Address of p : " << &p << endl;
    int **q = &p;
    cout << "value of **q : " << **q << endl;
    cout << "value of n : " << n << endl;
    cout << "value of *q = p : " << *q << endl;
    cout << "address of &n : " << &n << endl;
    cout << "value of q is : " << q << endl;
    cout << "Address of p : " << &p << endl;


    int i = 6;
    int *ptr = &i;
    cout << "Sizeof *ptr : " << sizeof(*ptr) << endl;
    cout << "Sizeof ptr : " << sizeof(ptr) << endl;
    cout << "Before calling *ptr : " << i << endl;
    updatePointer(i);
    cout << "After calling *ptr : " << i << endl;

    return 0;
}