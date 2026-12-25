// c-type string are simply array of char.

#include <iostream>

using namespace std;

int main()
{

    char str1[] = "Defined as an array.";
    char *str2 = "Defined as a pointer.";
    // warning: ISO C++11 does not allow conversion from string literal to 'char *'
    // see Note:

    cout << str1 << endl;
    cout << str2 << endl; // not *str2 ?

    // str1++; // str is an address - a pointer const
    str2++;

    cout << str2 << endl;

    return 0;
}

/*
STRING LITERALS, CHARACTER ARRAYS, AND POINTERS

In C++, a string literal such as "Hello" has the type
const char[6], including the null terminator '\0'.
The characters of a string literal cannot be modified.

1. Pointer to a string literal

   const char* str = "Hello";

   The pointer stores the memory address of the original
   string literal. No copy of the characters is made.

   str[0] = 'J';    // Invalid
   str = "World";   // Valid: change where the pointer points

   Since C++11, implicit conversion from a string literal
   to a non-const char* is prohibited.

2. Character array initialized with a string literal

   char str[] = "Hello";

   This creates a separate character array and initializes
   its elements with the characters of the string literal.

   Conceptually equivalent to:

   char str[6] = {'H', 'e', 'l', 'l', 'o', '\0'};

   str[0] = 'J';    // Valid: modifies the array

   The original string literal remains unchanged.


   Memory visualization (conceptual):

   String literal: const char[6]

   [ H ][ e ][ l ][ l ][ o ][ \0 ]
      |    |    |    |    |     |
      v    v    v    v    v     v
   [ J ][ e ][ l ][ l ][ o ][ \0 ]

   Independent character array: char str[6]


3. The same principle applies to other data types.

   const int a = 10;
   int b = a;

   b = 20;         // Valid: b is an independent variable

   const int* ptr = &a;
   *ptr = 20;      // Invalid: cannot modify a through ptr


KEY IDEA:

The const qualification belongs to the original object,
not to the values copied from it.

Initializing a non-const character array with a string
literal does not make the original literal modifiable.
It creates a separate, modifiable array containing
the same characters.
*/