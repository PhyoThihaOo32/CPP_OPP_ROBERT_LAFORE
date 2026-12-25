

#include <iostream>
#include <cstring>
using namespace std;

class String
{
private:
    static const int SIZE = 100;
    char str[SIZE];

public:
    // Default constructor
    String() { str[0] = '\0'; }

    // Constructor with C-string
    String(const char s[])
    {
        strncpy(str, s, SIZE - 1);
        str[SIZE - 1] = '\0';
    }

    // Display the string
    void display() const { cout << str << endl; }

    // Get a character
    char getEl(int index) const { return str[index]; }

    // Return max capacity
    int getSize() const { return SIZE; }

    // Concatenation operator
    String operator+(const String &) const;
    String operator+=(const String &);
    // Equality operator
    bool operator==(const String &) const;
    // Greater-than operator (lexicographic compare)
    bool operator>(const String &) const;
    char &operator[](int);
};

String String::operator+(const String &s) const
{
    String temp;
    if (strlen(str) + strlen(s.str) < SIZE)
    {
        strcpy(temp.str, str);
        strcat(temp.str, s.str);
    }
    else
    {
        cout << "Not enough size to concat." << endl;
        return String(); // return empty object
    }
    return temp;
}

/*
2. A program that substitutes an overloaded += operator for the overloaded + operator in the STRPLUS program in this chapter. This operator should allow statements like:
s1 += s2;
where s2 is added (concatenated) to s1 and the result is left in s1. The operator should also permit the results of the operation to be used in other calculations, as in:
s3 = s1 += s2;
*/
String String::operator+=(const String &s)
{

    int remainingSpace = SIZE - (strlen(str) + 1);
    strncat(str, s.str, remainingSpace);
    return *this;
}

// Equality operator
bool String::operator==(const String &s) const
{
    return (strcmp(str, s.str) == 0);
}

// Greater-than operator (lexicographic compare)
bool String::operator>(const String &s) const
{
    return (strcmp(str, s.str) > 0);
}

char &String::operator[](int index)
{

    if (index >= 0 && index < SIZE)
    {
        return str[index];
    }
    else
    {
        throw out_of_range("Invalid Index.");
    }
}

int main()
{
    String s1("Hello"); // 11 -> rspace 6
    String s2("World"); // 5
    String s3;

    // test operator +=
    s3 = s1 += s2;

    s1.display();
    s3.display();

    return 0;
}