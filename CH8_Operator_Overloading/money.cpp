/*
Modify the bMoney class from Exercise 12 in Chapter 7 (Arrays and Strings) to include the following arithmetic operations, performed with overloaded operators:
bMoney = bMoney + bMoney
bMoney = bMoney - bMoney
bMoney = bMoney * long double     (price per widget times number of widgets)
long double = bMoney / bMoney     (total price divided by price per widget)
bMoney = bMoney / long double     (total price divided by number of widgets)

Notice that the / operator is overloaded twice. The compiler can distinguish between the two usages because the arguments are different.

Remember that it’s easy to perform arithmetic operations on bMoney objects by performing the same operation on their long double data.

Make sure the main() program asks the user to enter two money strings and a floating-point number. It should then carry out all five operations and display the results. This should happen in a loop, so the user can enter more numbers if desired.

Some money operations don’t make sense:
bMoney * bMoney doesn’t represent anything real, since there is no such thing as square money; and you can’t add bMoney to long double (what’s dollars plus widgets?).

To make it impossible to compile such illegal operations, don’t include conversion operators for bMoney to long double or long double to bMoney. If you do, and you write an expression like:
bmon2 = bmon1 + widgets;   // doesn't make sense

then the compiler will automatically convert widgets to bMoney and carry out the addition.

Without them, the compiler will flag such conversions as errors, making it easier to catch conceptual mistakes. Also, make any conversion constructors explicit.

There are some other plausible money operations that we don’t yet know how to perform with overloaded operators, since they require an object on the right side of the operator but not the left:
long double * bMoney   // can't do this yet: bMoney only on right
long double / bMoney   // can't do this yet: bMoney only on right

We’ll learn how to handle this situation when we discuss friend functions in Chapter 11.
*/

#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>

using namespace std;

class Money
{
private:
    long double money; // stores the actual amount in numeric form

public:
    Money() : money() {} // default constructor initializes to 0
    Money(long double mld) : money(mld) {}

    // Basic setters/getters
    void setMoney(long double m) { money = m; }
    long double getMoney() const { return money; }

    // Converters
    long double mstold(string); // Converts money string to long double
    string ldtoms(long double); // Converts long double to formatted string

    // Add two Money objects or add a numeric amount
    Money addMoney(const Money &, const Money &);
    void addMoney(long double);

    // overloaded operators
    Money operator+(const Money &) const;
    Money operator+(long double) const;
    Money operator-(const Money &) const;
    Money operator-(long double) const;
    Money operator*(long double) const;
    Money operator/(const Money &) const;
    Money operator/(long double) const;
};

/*
Function: mstold
----------------
Removes '$' and ',' symbols from a money string
and converts it to a long double.
Example: "$1,234.56" → 1234.56
*/
long double Money::mstold(string str)
{
    string temp;

    // Copy only digits and decimal point
    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] != '$' && str[i] != ',')
            temp += str[i];
    }

    // Convert cleaned string to long double
    return stold(temp);
}

/*
Function: ldtoms
----------------
Converts a long double into a formatted money string.
Example: 1234567.89 → "$1,234,567.89"
*/
string Money::ldtoms(long double ld)
{
    ostringstream os;

    // Ensure number isn't too large
    if (ld <= 9999999999999990.00)
        os << fixed << showpoint << setprecision(2) << ld;
    else
        return "value too large to handle.";

    // Add dollar sign to the beginning
    string str = os.str().insert(0, "$");

    // Insert commas every 4 characters starting after '$'.
    // This is a simple spacing approach and avoids inserting
    // commas near the decimal portion (last 3 characters).

    for (int i = 1; i < str.length(); i++)
    {
        if (i % 4 == 0 && i < (str.length() - 3))
        {
            str.insert(i, ",");
        }
    }

    return str;
}

/*
Function: addMoney
------------------
Adds the monetary values of two Money objects
and returns a new Money object containing the sum.
*/
Money Money::addMoney(const Money &m1, const Money &m2)
{
    Money temp;
    temp.money = m1.money + m2.money;
    return temp;
}

/*
Overloaded addMoney
-------------------
Adds a raw long double amount to the current Money object.
*/
void Money::addMoney(long double m)
{
    money += m;
}

Money Money::operator+(const Money &m) const
{
    return Money(money + m.money);
}

Money Money::operator+(long double mld) const
{
    return Money(money + mld);
}

Money Money::operator-(const Money &m) const
{
    return Money(money - m.money);
}

Money Money::operator-(long double mld) const
{
    return Money(money - mld);
}

Money Money::operator*(long double m) const
{
    return Money(money * m);
}

Money Money::operator/(const Money &m) const
{
    return (money / m.money);
}

Money Money::operator/(long double m) const
{
    return Money(money / m);
}

int main()
{
    Money m1(100), m2(200), m3;
    long double ldm = 400;

    m3 = m1 - (m2 + ldm);

    cout << m3.getMoney() << endl;

    return 0;
}