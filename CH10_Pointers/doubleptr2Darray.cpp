#include <iostream>

using namespace std;

int main()
{

    int row = 3;
    int cols = 4;

    int **ptr = nullptr;

    // allocate array of pointers
    ptr = new int *[row]; // {int *, int *, int *} -> array of 3 pointers to int

    // allocate nested array for each row
    for (int i = 0; i < row; i++)
    {
        *(ptr + i) = new int[cols];
    }

    // initialize the values
    int value = 0;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            *(*(ptr + i) + j) = value++;
        }
    }

    // display the value
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << *(*(ptr + i) + j) << "     ";
        }
        cout << endl;
    }

    // deallocate the memory
    for (int i = 0; i < row; i++)
    {
        delete[] *(ptr + i);
    }

    delete[] ptr;

    ptr = nullptr;

    return 0;
}