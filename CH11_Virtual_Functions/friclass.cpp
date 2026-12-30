#include <iostream>

using namespace std;

class beta; // forward class declaration

class alpha
{
private:
    int data1;

public:
    alpha() : data1(99) {};
    friend class beta; // beta will have access to alpha's data
};

class beta
{
public:
    // all the member functions of beta can access the private data of alpha
    void func1(alpha a)
    {
        cout << "alpha a data: " << a.data1 << endl;
    }

    void fun2(alpha a)
    {
        cout << "alpha a data: " << a.data1 << endl;
    }
}
