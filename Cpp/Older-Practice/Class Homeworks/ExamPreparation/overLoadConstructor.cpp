
#include <iostream>
using namespace std;

class Area
{
    int area;

public:
    Area(int r)
    {
        area = 3.14 * r * r;
    }
    Area(int l, int b)
    {
        area = l * b;
    }
    Area(int l, int b, int h)
    {
        area = l * b * h;
    }
    void display(){
        cout << "Area is : " << area << endl;
    }
};

int main(){

    Area circle(4);
    circle.display();
    Area Rectangle(4,5);
    Rectangle.display();
    Area cuboid(4,3,2);
    cuboid.display();


    return 0;
}