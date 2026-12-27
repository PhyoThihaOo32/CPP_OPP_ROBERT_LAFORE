/*
if the function is intended to modify variagles in the calling program, these variables can't be passed by value,
since the function obtains only a copy of the variable.
Reference or a pointer can be used in this situation.
*/

#include <iostream>

using namespace std;

void centimize(double &);      // with ref
void centimize(double *);      // with pointer
void centimize(double *, int); // to pass an array

int main()
{
    double num = 10;
    double array[3] = {1, 2, 3};

    centimize(num);
    centimize(array, 3);

    cout << num << endl;
    for (auto n : array)
    {
        cout << n << " ";
    }

    return 0;
}

void centimize(double &value)
{
    value *= 2.54;
}

void centimize(double *value)
{
    *value *= 2.54; // *value = *value * 2.54
}

void centimize(double *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        *arr++ *= 2.54;
    }

    /*
    It turn out that *(when used as the dereference operator) and ++ have the same precedence.
    However, operator of the same precedence are distinguished in a second way: by associativity.
    Associativity is concerned with whether the compiler performs operations starting with a operator on the right or left.

    The unary operators such as * and ++ have right associativity, so the expression is interpreted as *(ptr++)-
    which increment the pointer first, then dereference the pointer.
    */
}