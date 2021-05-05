
#include <iostream>
using namespace std;

class Student{
private :
    float percent;
public:
    string name;

    float getPercent()
    {
        return this->percent;
    }
    void setPercent(float p)
    {
        this->percent = p;
    }
};

int main(){

    Student lokeshwar;
    lokeshwar.setPercent(92.2);
    cout << "Percentage of lokeshwar : " << lokeshwar.getPercent() << endl;
    return 0;
}