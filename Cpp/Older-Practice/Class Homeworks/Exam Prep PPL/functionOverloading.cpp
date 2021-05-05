
#include <iostream>
#define pi 3.14
using namespace std;

class allArea
{
public:
    int area;
    int Area(int r)
    {
        area = pi * r * r;
        return area;
    }
    int Area(int w, int l)
    {
        area = w * l;
        return area;
    }
    int Area(int w, int l, int h)
    {
        area = 2 * ((l * w) + (h * l) + (w * h));
        return area;
    }
};

int main()
{
    allArea *circle = new allArea;
    cout << "Area of circle : " << circle->Area(5) << endl;
    allArea *rectangle = new allArea;
    cout << "Area of rectangle : " << rectangle->Area(2,3) << endl;
    allArea *cuboid = new allArea;
    cout << "Area of cuboid : " << cuboid->Area(1,3,4) << endl;

    return 0;
}