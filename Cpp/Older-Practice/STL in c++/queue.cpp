
#include <iostream>
#include <queue>
using namespace std;
int main()
{

    // QUEUE : first in first out , like lines of person

    queue<string>name;
    name.push("lokeshwar");
    name.push("prasad");
    name.push("Dewanagna");

    cout << name.front();
    cout << name.size();
    cout << name.back();

    // priority queue
    priority_queue <int>p;

    p.push(5);
    p.push(5);
    p.push(5);
    p.push(5);
    
    cout << "\nsize of priority queue : " << p.size() <<endl;
    
    return 0;
}