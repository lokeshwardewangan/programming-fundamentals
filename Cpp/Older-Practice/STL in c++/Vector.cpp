// in vector only push on last not in start


#include <iostream>
#include <vector>
using namespace std;
int main()
{
    /// vector is collection of similar type of data in
    // contigious memory location it is dynamically typed
    // can add value in runtime of program

    vector<int>v; // declaration 
    // bydefault size is 0

    v.push_back(5); // giving 0th element
    // then can have capacity 2

    v.push_back(6); // capacity = 2;
    v.push_back(2); // capacity = 4;

    cout << "Front of vector : " << v.front()  << endl;
    cout << "Back of vector : " << v.back() << endl;

    v.push_back(7);
    v.push_back(9);
    
    int len = v.capacity();
    cout << "Capacity of vector : " << len << endl;
    // size means how till how many stored
    cout << "SIze of vector : " << v.size() << endl;
    // element position findings
    cout << "Position 4th : " << v.at(4) << endl;
    // remove last element
    v.pop_back();
    // clear means all element are erased
    v.clear();
    cout <<  "Capapcity of vector : " << v.capacity() << endl;
    // capacity is same but size is can be 0
    cout <<  "Capapcity of vector : " << v.size() << endl;

    // print all vector : 
    cout << "PRINT VECTOR : " << endl;
    vector <int > vct (5,2);
    for(int i: vct)
    {
        cout << v[i] << " ";
    }

    // copy in new vector
    cout << "\nCPY PRINT VECTOR 2 : " << endl;
    vector<int> v2(vct);
    for(int i: v2)
    cout << v2[i] << " ";



    return 0;
}