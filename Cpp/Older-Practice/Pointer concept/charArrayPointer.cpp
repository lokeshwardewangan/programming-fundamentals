
#include <iostream>
using namespace std;
int main()
{
    // in case of integer pointer
    int intArr[] = {1,2,3,4,5};
    cout << "Print intArrayName : " << intArr << endl;
    // integer pointer print address of 0th element when cout arrayName


    // in case of character pointer
    char charArr[] = {'a','b','c','d','\0'};
    // it cannot give same as integer array
    // instead of address it print all the character array 
    cout << "Print charArrayName : " << charArr << endl; 
   
    char charArray[] = "lokeshwar";
    // in character array does not print address of 0th element
    cout << "CharArray is : " << charArray << endl;

    // if particularly print charater then it print 
    cout << "charArray[2] : " << charArray[2] << endl;

    char temp = 'z';
    char *p = &temp;
    cout << "value of p : " << p << endl;
    cout << "value of *p : " << *p << endl;
    return 0;
}