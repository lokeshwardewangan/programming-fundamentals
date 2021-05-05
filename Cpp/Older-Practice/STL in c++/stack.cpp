// stack : first in last out , like a plate


#include <iostream>
#include <stack>

using namespace std;
int main()
{
    stack <int>s;
    s.push(5);
    s.push(6);
    s.push(4);

    cout << "size of stack : " << s.size() << endl;
    s.pop();
    cout << "size of stack : " << s.size() << endl;
    cout << "Empyt of not : " << s.empty() << endl;

    stack<string>name;
    name.push("lokeshwar");
    name.push("parasad");
    name.push("dewangan");
    cout << "\nPrint stack name : " ;
    return 0;
}

