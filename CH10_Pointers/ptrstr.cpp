// display a string with pointer notation

#include <iostream>

using namespace std;

void displayStr(const char *);

int main()
{
    char str[] = "Idle people have the least leisure.";

    displayStr(str);

    return 0;
}

void displayStr(const char *ptr)
{
    while (*ptr)
    {
        cout << *ptr++;
    }
    cout << endl;
}
