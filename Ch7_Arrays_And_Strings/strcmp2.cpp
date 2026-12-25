#include <iostream>
#include <cstring>

using namespace std;

int main()
{

    int cmp1, cmp2;
    char string1[10] = "abcxyz";
    char string2[10] = "xyz";
    char newText[10];
    char *subStr = nullptr;

    cmp1 = strcmp(string1, string2);
    cout << "strcmp of \"" << string1 << "\" and \"";
    cout << string2 << "\" returned " << cmp1 << endl;

    subStr = &string1[3];

    cmp2 = strcmp(subStr, "xyz");
    cout << "strcmp of \"" << subStr;
    cout << "\" and \"xyz\" returned ";
    cout << cmp2 << endl;

    strcpy(newText, subStr);
    cout << "newText is now \"" << newText << "\"";
    cout << endl;

    return 0;
}