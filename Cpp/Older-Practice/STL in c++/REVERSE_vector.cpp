
#include <iostream>
#include <vector>
using namespace std;

vector<int> Reverse(vector<int> v)
{
    int s = 0, e = v.size();
    while (s <= e)
    {
        swap(v[s], v[e]);
        s++;
        e--;
    }
    return v;
}

int main()
{
    vector<int> v;

    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    for (int i : v)
    {
        cout << i << " ";
    }
    vector<int> ans = Reverse(v);
    cout << "\nAfter reverse : " << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout << ans[i] << " ";
    }
}
