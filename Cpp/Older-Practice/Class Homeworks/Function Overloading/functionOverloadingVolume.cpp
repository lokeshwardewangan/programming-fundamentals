
#include <iostream>
#include <math.h>

using namespace std;

#define pi 3.14

// we use same name of function with overload rather than different volume name

class FunctionVolume
{
public:
    int volume(int);               // cube
    double volume(double, int);    // cone
    long volume(long, int, float); // cylinder
};

int FunctionVolume::volume(int r)
{
    return (r * r);
}
double FunctionVolume::volume(double r, int h)
{
    return ((h / 3) * pi * pow(r, 2));
}
long FunctionVolume::volume(long r, int h, float p)
{
    return (p * pow(r, 2) * h);
}

int main()
{
    FunctionVolume cube, cone, cylinder;
    cout << "volume of cylinder is : " << cylinder.volume(13, 5, 3.14) << endl;
    cout << "Volume of cube is : " << cube.volume(5) << endl;
    cout << "Volume of cone is : " << cone.volume(2.54578475, 5) << endl;
    return 0;
}