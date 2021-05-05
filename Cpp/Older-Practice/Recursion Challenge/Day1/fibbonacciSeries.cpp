
#include <iostream>
using namespace std;

// 0 1 1 2 3 5

int fibb(int n)
{
    if(n==0)
        return 0;
    if(n==1)
        return 1;
    // recursiveRelation
    // (n-1) + (n-2)
    int first = fibb(n-1);
    int second = fibb(n-2);
    return first + second;
}

int main()
{
    int num;
    cout << "Enter Index : ";
    cin >> num;
    int ans = fibb(num);
    cout << "Fibb no " << num << "th is : " << ans;
    return 0;
}