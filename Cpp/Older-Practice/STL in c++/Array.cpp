#include <iostream>
// adding <array> for more function using
#include <array>
using namespace std;
int main()
{
    array<int, 5> arr = {1, 2, 3, 4, 5};
    // size of array
    int size = arr.size();
    cout << "Size of arr is : " << size << endl;
    // print element at index = arrayName.at(position);
    cout << "array index 3 : " << arr.at(3) << endl;
    cout << "array index 3 : " << arr.at(0) << endl;
    // empty function
    cout << "Array empty or not " << arr.empty() << endl;
    // "First element"
    cout << "FIrst element of Array : " << arr.front() << endl;
    // "last element"
    cout << "LAst element of Array : " << arr.back() << endl;

    return 0;
}