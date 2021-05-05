
#include <iostream>
using namespace std;

class Student
{
private:
    char name[20];
    long long int rollNo;
    char sem[10];
    char branch[10];

public:
    void getData();
    void putData();
};

void Student::getData()
{
    cout << "\nEnter Your Name : ";
    cin >> name;
    cout << "Enter Roll No : ";
    cin >> rollNo;
    cout << "Enter sem : ";
    cin >> sem;
    cout << "Enter Branch : ";
    cin >> branch;
}
void Student::putData()
{
    cout << "\nName is : " << name << endl;
    cout << "Name is : " << rollNo << endl;
    cout << "Name is : " << sem << endl;
    cout << "Name is : " << branch << endl;
}

int main()
{
    // name = "newStudent";
    // rollNo = 45456554;
    // sem = "third";
    // branch = "CSE";

    Student newStudent;
    newStudent.getData();
    newStudent.putData();
    return 0;
}