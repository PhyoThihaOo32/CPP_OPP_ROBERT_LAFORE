/*
When a class is derived from two class(multiple inheritance) and that two classes is also
derived from same class - create a diamond-shaped inheritance tree.
*/

#include <iostream>

using namespace std;

class A
{
public:
    void func()
    {
        cout << "Function in A" << endl;
    }
};

class B : public A
{
};

class C : public A
{
};

class D : public B, public C
{
};

int main()
{

    D d;
    // d.func();
    d.B::func();
    d.C::func();

    return 0;
}