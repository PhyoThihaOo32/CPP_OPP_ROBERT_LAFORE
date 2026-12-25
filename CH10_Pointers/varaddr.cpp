// address of variables

#include <iostream>

using namespace std;

int main()
{

    int var1 = 11;
    int var2 = 22;
    int var3 = 33;

    cout << &var1 << endl
         << &var2 << endl
         << &var3 << endl;

    /*
    0x16b67a798
    0x16b67a794
    0x16b67a790

    The address appear in descending order because local variables are stored on the stack,
    which grow downward in memory.
    If we use global variables, they would have descending address, since global variables are stored on heap, which grow upward.
    */

    return 0;
}