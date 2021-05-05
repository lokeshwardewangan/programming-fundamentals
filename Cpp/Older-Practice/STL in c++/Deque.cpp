// in deque we can push value =  back or front also
// and delete value front both sides

#include <iostream>
#include <deque>
using namespace std;
int main()
{
    deque<int> d;
    d.push_back(6);
    d.push_back(7);

    cout << "Size of deque : " << d.size() << endl;

    cout << "All elemenet of deque : ";
    for (int i : d)
    {
        cout << i << " ";
    }
    d.push_front(3);
    d.push_front(4);
    d.push_front(10);
    // can remove both sides
    
    cout << "\nAll elemenet of deque : ";
    for (int i : d)
    {
        cout << i << " ";
    }

    d.pop_front();
    d.pop_back();
    cout << "\nAll elemenet of deque : ";
    for (int i : d)
    {
        cout << i << " ";
    }
    cout << "\nis deque is empty : "<< d.empty() << endl;
   
   cout << "at position : 2th : " << d.at(2);



    return 0;
}