// pointer (address variables)
// make sure you give every pointer a valid address value before using it.

#include <iostream>

using namespace std;

int main()
{

    int var1 = 11;
    int var2 = 22;

    cout << &var1 << endl
         << &var2 << endl
         << endl;

    int *ptr; // ptr is the pointer to int

    ptr = &var1; // store the address of var1

    cout << ptr << endl;  // print the address
    cout << *ptr << endl; // print the value - dereferencing

    ptr = &var2; // store the address of var2

    cout << ptr << endl;
    cout << *ptr << endl;

    return 0;
}