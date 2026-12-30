// virtual member functions accessed with pointers

#include <iostream>

using namespace std;

class Base
{
public:
    virtual void show()
    {
        cout << "Base" << endl;
    }
};

class Derv1 : public Base
{
public:
    void show()
    {
        cout << "Derv1" << endl;
    }
};

class Derv2 : public Base
{
public:
    void show()
    {
        cout << "Derv2" << endl;
    }
};

int main()
{
    Derv1 d1;
    Derv2 d2;
    Base *ptr;

    // the compiler selects the function based on the contents of the pointer ptr,
    // not on the type of the pointer
    // at runtime, when it is know what class is pointed to by ptr,
    // the appropriate version of the show() will be called.
    // This is called last binding or dynamic binding.
    // Choosing function during compilation is called early binding or static binding.

    ptr = &d1;
    (*ptr).show();

    ptr = &d2;
    ptr->show();

    return 0;
}