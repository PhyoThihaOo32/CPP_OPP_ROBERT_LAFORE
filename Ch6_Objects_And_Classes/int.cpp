/*
4.
Create a class Int based on Exercise 1 in Chapter 6. Overload four integer arithmetic operators (+, -, *, and /) so that they operate on objects of type Int.
If the result of any arithmetic operation exceeds the normal range of int values (in a 32-bit environment)—from 2,147,483,648 to –2,147,483,647—have the operator print a warning and terminate the program.
Such a data type might be useful where mistakes caused by arithmetic overflow are unacceptable.
Hint: To facilitate checking for overflow, perform the calculations using type long double.
Write a program to test this class.

*/

#include <iostream>

using namespace std;

class Int
{
private:
    int number;

public:
    Int() : number(0) {}
    Int(int n) : number(n) {}

    void setInt(int n) { number = n; };
    int getInt() const { return number; }

    // Return a new Int object (doesn't modify the original)
    Int addInt(const Int &other) const
    {
        return Int(number + other.number);
    }
    double squareInt(int power)
    /*
    •	For large power, recursion may cause a stack overflow.
    •	You could optimize it using iteration or exponentiation by squaring,
        but for small powers, this is fine.
    */
    {
        if (power == 0)
            return 1;
        if (power > 0)
        {
            return number * squareInt(power - 1);
        }
        else if (power < 0)
        {
            return (1.0 / number) * squareInt(power + 1);
        }
        else
            return 1;
    }

    Int &operator+(const Int &i) const
    {
        number + i.number;
        return *this;
    }
};

int main()
{
    Int myNum(2);
    Int otherNum;

    otherNum = myNum.addInt(Int(4));
    cout << otherNum.getInt() << endl;

    return 0;
}
