// other access using pointer

#include <iostream>

using namespace std;

int main()
{

    int var1, var2;
    int *ptr;

    ptr = &var1;
    *ptr = 32;
    cout << var1 << endl; // 32

    ptr = &var2;
    *ptr = 42;
    cout << var2 << endl; // 42

    return 0;
}