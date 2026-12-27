#include <iostream>

using namespace std;

int main()
{

    int x = 100;
    int *ptr = &x;
    int **pptr = &ptr;

    cout << "ptr     -> " << ptr << endl;
    cout << "pptr    -> " << pptr << endl;
    cout << "*pptr   -> " << *pptr << endl;
    cout << "**pptr  -> " << **pptr << endl;

    int *ptrArray[5]; // ptrArray of 5 pointers to int
    for (int i = 0; i < 5; i++)
    {
        cout << ptrArray + i << endl;
    }

    return 0;
}