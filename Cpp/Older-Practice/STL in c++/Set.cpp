

#include <iostream>
#include <set>
using namespace std;
int main()
{
    set<int>s;
    // insert 
    s.insert(5);
    s.insert(4);
    s.insert(3);
    s.insert(2);
    s.insert(1);
    cout << "Size of set is : " << s.size() << endl;

    // print all the set
    // automatically take it increasing order
    for(int i:s)
    {
        cout << i << " ";
    }

    // erase : 
    //s.erase(s.begin());
    cout << "\n\nSet is : " ;
    for(int i:s)
    {
        cout << i << " ";
    }

    // erase next first second elements
    set <int>::iterator it = s.begin();
    it++;
    s.erase(it);


    cout << "\n\nSet is : " ;
    for(int i:s)
    {
        cout << i << " ";
    }
    

    return 0;
}
