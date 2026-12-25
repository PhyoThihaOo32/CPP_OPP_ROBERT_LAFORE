// there is a sort of general-purpose pointer that can point to any data type.
// here is the catch: You cannot directly dereference a void* pointer because the
// compiler does not know the data type of the object it points to.

#include <iostream>

using namespace std;

int main()
{

    int intv;
    float floatv;

    int *iptr;
    float *fptr;
    void *vptr;

    iptr = &intv;
    fptr = &floatv;

    vptr = &intv;
    intv = 990;

    cout << vptr << endl;
    // cout << *vptr << endl;

    return 0;
}