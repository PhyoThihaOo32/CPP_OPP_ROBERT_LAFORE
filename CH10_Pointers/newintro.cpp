// the new operator obtains memory from the operating system and returns a pointer to its
// starting point.

#include <iostream>
#include <cstring> // for strlen()

using namespace std;

int main()
{
    const char *str1 = "Idle hands are the devil's workshop.";
    int len = strlen(str1); // get the length of the str1

    char *ptr; // ptr to char
    ptr = new char[len + 1];
    // allocate memory for char array of size = len + 1
    // +1 is for \0 at the end

    strcpy(ptr, str1); // copy str1 to ptr

    cout << ptr << endl;

    delete[] ptr; // []

    return 0;
}