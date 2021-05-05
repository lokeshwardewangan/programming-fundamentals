#include <iostream>
using namespace std;

void driveOrNot(int age){
    if(age>18){
        cout << "can give vote";
    }
    else{
        throw(age);
    }
}


int main()
{
    int age;
    cout << "Enter Your age : " << endl;
    cin >> age;
    try{
        driveOrNot(age);
    }
    catch(int i){
        cout << "Not give vote because age is " << i << endl;
    }
    return 0;
}