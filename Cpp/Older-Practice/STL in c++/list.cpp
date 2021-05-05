#include <iostream>
#include <list>
using namespace std;
int main()
{
    list <int>l;
    cout << "SIze of list : " << l.size() <<endl;

    l.push_back(5);
    l.push_back(6);
    l.push_back(7);
    l.push_front(1);

    cout << "SIze of list : " << l.size() <<endl;

    cout << "\nAll eleemnt are : " ;
    for(int i:l)
    {
        cout << i <<  " ";
    }

    l.pop_back(); // or // l.erase(l.end());
    l.pop_front(); // or // l.erase(l.begin());
    
    l.push_back(7); 
    l.push_front(1); 

    cout << "\nAll eleemnt are : " ;
    for(int i:l)
    {
        cout << i <<  " ";
    }
    cout << endl;
    // copy in new list
    list<int> l_new(l);
    l_new.push_back(5);
    for(int i: l_new)
    {
        cout << i << " ";
    }



    return 0;
}