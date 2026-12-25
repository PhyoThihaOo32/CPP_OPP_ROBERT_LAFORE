// pointer and array
// the pointer declaration must include the type of the variable pointed to.
// the compiler needs to know what kind of variable the pointer point to - int or a pointer to double -
// so that it an perfrom the correct arithmetic to access element of the array.

#include <iostream>

using namespace std;

int main()
{

    int array[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

    // array notation
    for (int i = 0; i < 9; i++)
    {
        cout << array[i] << " ";
    }

    cout << endl;

    // pointer notation
    for (int i = 0; i < 9; i++)
    {
        cout << *(array + i) << " ";
    }

    // we can't increment the address of the array like (array++) which is constant address in the system memeory
    // but we can increment a pointer that hold an address

    cout << endl;
    int *ptr = array; // ptr that store the first address of the address(array[0])
    for (int i = 0; i < 9; i++)
    {
        cout << *(ptr++) << " ";
    }

    return 0;
}