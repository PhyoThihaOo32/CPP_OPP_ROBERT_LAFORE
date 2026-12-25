// copies one string to another with pointers

#include <iostream>

using namespace std;

void copyStr(char *, const char *);

int main()
{
    const char *str1 = "Self-conquest is the greatest victory.";
    char str2[50];

    copyStr(str2, str1);

    cout << str2 << endl;

    return 0;
}

void copyStr(char *dis, const char *src)
{
    while (*src)
    {
        *dis++ = *src++;
    }
    *dis = '\0';
}

/*
const int *ptr means ptr is the pointer to const int
you cannot change the value of the whatever ptr point to, but you can change ptr itself

int *const ptr means ptr is the const pointer to int
you can change the value of ptr point to, but the pointer cannot point to another address(the pointer is const/fixed)


*/