
#include <iostream>
using namespace std;

void reachHome(int src, int dest)
{
    cout << "src : " << src << " dest : " << dest << endl;
    // base case
    if(src == dest)
    {
         cout << "Pahuch gya m";
         return ;
    }

    // recursive call
    reachHome(src+1,dest);

    // using for backtracking
    cout << "\nsrc : " << src << " dest : " << dest ;

}

int main()
{
    int dest = 10;
    int src = 1;


    reachHome(src,dest);


    return 0;
}