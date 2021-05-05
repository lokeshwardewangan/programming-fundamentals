#include <iostream>
using namespace std;

// existing class student
class Student
{
protected:
    int roll_number;

public:
    int get_roll(int a);
    void put_roll();
};

int Student::get_roll(int a)
{
    roll_number = a;
}
void Student::put_roll()
{
    cout << "Roll Nu is : " << roll_number << endl;
}

// making new class
class Test : public Student
{
protected:
    float m1, m2;

public:
    int get_number(int m1, int m2);
    void put_number();
};

int Test::get_number(int m1, int m2)
{
    m1 = m1;
    m2 = m2;
}
void Test::put_number()
{
    cout << "MArks 1 is : " << m1 << endl;
    cout << "MArks 2 is : " << m2 << endl;
}

// third class is declaring result
class Result:public Test{
    float total;
public:
    void put_total(){
        total = m1 + m2;
        cout << "total marks obtained : " << total << endl;
    }
};

int main()
{
    Result lokeshwar;
    lokeshwar.get_number(89.0,78.4);
    lokeshwar.put_number();
    return 0;
}