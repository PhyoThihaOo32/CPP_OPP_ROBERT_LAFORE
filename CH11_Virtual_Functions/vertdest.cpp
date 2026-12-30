/*
Base class destructors should always be virtual.
If the base-class destructor is not virtual then delete calls the destructor of the base class,
not the destructor of the derived class.
This will cause only the base part of the object to be destroyed.
*/

#include <iostream>

using namespace std;

class Base
{
public:
    virtual ~Base()
    {
        cout << "Base class destroyed." << endl;
    }
};

class Drv : public Base
{
    ~Drv()
    {
        cout << "Derived class destroyed." << endl;
    }
};

int main()
{

    Base *bPtr = new Drv;
    delete bPtr;

    return 0;
}