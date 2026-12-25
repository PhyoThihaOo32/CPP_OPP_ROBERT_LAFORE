/*
Ambiguity in Multiple Inheritance:

1. Two base class have the function with the same name, while a class derived from both base classes
has no function with this name.
*/

#include <iostream>

using namespace std;

class A
{
public:
    void show()
    {
        cout << "Class A" << endl;
    }
};

class B
{
public:
    void show()
    {
        cout << "Class B" << endl;
    }
};

class C : public A, public B
{
};

int main()
{
    C c;
    // c.show();
    c.A::show();
    c.B::show();

    return 0;
}