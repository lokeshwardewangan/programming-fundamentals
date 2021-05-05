#include <iostream>
using namespace std;

class outer
{
public:
    class inner
    {
    public:
        int x;
        void increase()
        {
            x = x + 1;
        }
        void print()
        {
            cout << "X : " << this->x << endl;
        }
    };
};

int main()
{
    outer::inner c1;
    c1.x = 34;
    c1.increase();
    c1.print();

    int *arr = new int[10];
    arr[0] = 1;
    arr[1] = 2;
    arr[2] = 3;
    arr[3] = 4;
    arr[4] = 5;
    for(int i=0; i<6; i++){
        cout << "Arr["<<i+1<<"] : " << arr[i] << endl;
    }
    delete []arr;



    return 0;
}