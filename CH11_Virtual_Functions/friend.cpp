/*

A friend function in C++ is a non-member function that is
granted access to a class's private and protected members using the friend keyword.
*/

#include <iostream>
using namespace std;

class beta; // forward declaration

class alpha
{
private:
    int data;

public:
    alpha() : data(2) {};

    friend int frifun(alpha, beta);
    // friend function have access to the object data
    // this declaration can be placed anywhere in the class; it doesn't matter whether it goes in the public
    // or the private section.
};

class beta
{
    int data;

public:
    beta() : data(3) {};
    friend int frifun(alpha, beta);
};

int frifun(alpha a, beta b)
{
    return a.data + b.data;
}

int main()
{

    alpha al;
    beta be;

    cout << frifun(al, be) << endl;

    return 0;
}