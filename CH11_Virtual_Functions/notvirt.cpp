#include <iostream>

using namespace std;

class Base
{
public:
    void show()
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

    // pointer of the derived class are type-compatible with pointers to objects of the base class
    ptr = &d1;
    ptr->show(); // Base

    ptr = &d2;
    ptr->show(); // Base

    return 0;
}
