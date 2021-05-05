

#include <iostream>
using namespace std;

void printNum(int n)
{
    if(n==0)
      return ;

    printNum(n-1);
    cout << "\nNum : " << n;
}

int main()
{
    int n;
    cout << "Enter number : ";
    cin >> n;
    printNum(n);

    return 0;
}