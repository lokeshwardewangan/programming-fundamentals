
#include <iostream>
using namespace std;

class CanteenAutomation
{
    char orderId[20] = "123tHAkde2";
public:
    char stuName[20];
    char foodName[20];
    float cost;
    int quantity;
    void getData();
    void putData();
};

void CanteenAutomation::getData()
{
    cout << "Enter Your Name : ";
    cin >> stuName;
    cout << "Enter food Name : ";
    cin >> foodName;
    cout << "Enter cost : ";
    cin >> cost;
    cout << "Enter quantity : ";
    cin >> quantity;
}
void CanteenAutomation::putData()
{
    cout << "\nYour Name is : " << stuName << endl;
    cout << "Food name is : " << foodName << endl;
    cout << "Totel price is : " << cost*quantity << endl;
    cout << "Order id is : " << orderId << endl;
}

int main()
{
    CanteenAutomation s1;
    s1.getData();
    s1.putData();

    return 0;
}