
#include <iostream>
#include <math.h>
using namespace std;

#define pi 3.14

class FunctionOverloading{
    public :
        int area(int b,int h); // rectangle
        double area(int r); // circle
        float area(double r, int h); // cylinder
};

int FunctionOverloading::area(int b, int h)
{
    return (b*h);
}

double FunctionOverloading::area(int r){
    return (pi*pow(r,2));
}
float FunctionOverloading::area(double r,int h)
{
    return (2*pi*pow(r,2)+2*pi*r*h);
}



int main()
{
    FunctionOverloading rectangle,circle,cylinder;

    cout << "Area of is : Rectangle : " << rectangle.area(2,3) << endl;
    cout << "Area of is : Circle : " << circle.area(6) << endl;
    cout << "Area of is : cylinder : " << cylinder.area(34.5,16) << endl;

    return 0;
}