

#include <iostream>
using namespace std;

class Members{
    private :
        int totel;
    public :
    // declare static in under class block
        static int count ;
        void getData();
        void putData();
};

// definition in outer of class
int Members::count;

void Members::getData()
{
    totel = ++count;
}
void Members::putData()
{
    cout << "Value of totel is : " << totel << endl;

}

int main()
{

    Members lokeshwar, maheshwar;
    lokeshwar.getData();
    lokeshwar.putData();

    maheshwar.getData();
    maheshwar.putData();

    cout << "Static variable is : " << Members::count << endl;
    return 0;
}