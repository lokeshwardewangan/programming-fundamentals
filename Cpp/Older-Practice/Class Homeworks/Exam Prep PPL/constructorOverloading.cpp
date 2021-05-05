
#include <iostream>
#define pi 3.14
using namespace std;

class Area{
    public:
    int area;
    Area(int r){
        area = pi * r * r;
    }
    Area(int w,int l){
        area = w * l;
    }
    Area(int w,int l,int h){
        area = 2*((l*w) + (h*l) + (w*h));
    }
};

int main()
{
    Area *circle = new Area(5);
    cout << "Area of circle : " << circle->area << endl;
    Area *rectangle = new Area(4,5);
    cout << "Area of rectangle : " << rectangle->area << endl;
    Area *cuboid = new Area(4,5,7);
    cout << "Area of cuboid : " << cuboid->area << endl;


    return 0;
}