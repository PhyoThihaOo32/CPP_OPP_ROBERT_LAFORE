// Abstract Class and Pure Virtual Functions

#include <iostream>

using namespace std;

class Base
{
public:
    // a pure virtual function is one with the expression =0 added to the declaration
    virtual void show() = 0;

    // virtual destructor
    virtual ~Base() = default;
};

// once you've placed a pure virtual function in the base class, you must override it in all
// the derived classed from which you want to instantiate objects.
// If a class doesn't override the pure virtual function, it becomes an abstract class itself,
// and you can't instantiate objects from it.

class Derv1 : public Base
{
    void show()
    {
        cout << "Derv1" << endl;
    }
};

class Derv2 : public Base
{
    void show()
    {
        cout << "Derv2" << endl;
    }
};

int main()
{
    // Base base; // we can't make object from abstract class
    Base *arr[2]; // arr of 2 pointer to Base

    arr[0] = new Derv1;
    arr[1] = new Derv2;

    arr[0]->show();
    arr[1]->show();

    for (int i = 0; i < 2; i++)
    {
        delete arr[i];
    }

    return 0;
}