#include <iostream>
using namespace std;

class grandParent
{
public:
    int age;
};
class Parent1 : public grandParent
{
public:
};
class Parent2 : public grandParent
{
public:
};
class child1 : public Parent1, public Parent2
{
public:
    int height;
};
class child1 : public grandParent
{
public:
    int height;
};

int main()
{
    child1 ch;
    ch.height
    return 0;
}