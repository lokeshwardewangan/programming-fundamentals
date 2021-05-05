#include <iostream>
#include <map>
using namespace std;
int main()
{
    map<int, string> m;

    m[1] = "lokeshwar";
    m[5] = "prasad";
    m[6] = "Dewangan";
    for (auto i : m)
    {
        cout << i.first << i.second;
        // first means = key , second means = value
    }

    m.insert({3, "lokes"});
    for (auto i : m)
    {
        cout << i.first << " " << i.second << endl;
    }
    return 0;
}