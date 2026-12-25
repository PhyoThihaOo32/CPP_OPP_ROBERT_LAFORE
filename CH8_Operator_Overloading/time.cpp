
/*
3.Modify the time class from Exercise 3 in Chapter 6 so that instead of a function add_time() it uses the overloaded + operator to add two times. Write a program to test this class.

5.Augment the time class referred to in Exercise 3 to include overloaded increment (++) and decrement (–-) operators that operate in both prefix and postfix notation and return values. Add statements to main() to test these operators.


6.Add to the time class of Exercise 5 the ability to subtract two time values using the overloaded – operator,
and to multiply a time value by a number of type float, using the overloaded * operator.
*/

#include <iostream>

using namespace std;

class Time
{
private:
    int hour,
        minute,
        second;

public:
    Time() : hour(0), minute(0), second(0) {}
    Time(int hr, int min, int sec) : hour(hr), minute(min), second(sec) {}
    // conversion constructor
    Time(int);

    void display() const
    {
        cout << hour << ":" << minute << ":" << second << endl;
    }
    // Member binary operator → ONE parameter only
    Time operator+(const Time &) const;
    Time operator++();    // prefix
    Time operator++(int); // postfix
    Time operator--();
    Time operator--(int);
    Time operator-(const Time &) const;
    Time operator*(const Time &) const;

    // conversion operator
    operator int() const;
};

Time::Time(int seconds)
{
    hour = seconds / 3600;
    minute = (seconds % 3600) / 60;
    second = (seconds % 3600) % 60;
}

Time Time::operator+(const Time &t1) const
{ // this 12: 30:30  arg: 14: 20:40
    Time temp(0, 0, 0);
    temp.second = second + t1.second;
    if (temp.second >= 60)
    {
        temp.second -= 60;
        temp.minute++;
    }
    temp.minute += (minute + t1.minute);
    if (temp.minute >= 60)
    {
        temp.minute -= 60;
        temp.hour++;
    }
    temp.hour += (hour + t1.hour);
    return temp;
}

Time Time::operator++()
{
    ++second;
    if (second == 60)
    {
        second = 0;
        ++minute;
        if (minute == 60)
        {
            minute = 0;
            ++hour;
            if (hour == 24)
                hour = 0;
        }
    }
    return *this;
}

Time Time::operator++(int)
{
    Time temp = *this;
    ++(*this);
    return temp;
}

Time Time::operator--()
{
    --second;
    if (second < 0)
    {
        --minute;
        second = 59;
        if (minute < 0)
        {
            --hour;
            minute = 59;
            if (hour < 0)
            {
                hour = 23;
            }
        }
    }

    return *this;
}

Time Time::operator--(int)
{
    Time temp = *this;
    ++(*this);
    return temp;
}

Time Time::operator-(const Time &t1) const
{
    int this_sec = *this;
    int t1_sec = t1;
    int ttl;

    if (this_sec > t1_sec)
        ttl = this_sec - t1_sec;
    else
        ttl = t1_sec - this_sec;

    return Time(ttl);
}

Time Time::operator*(const Time &t1) const
{
    int this_sec = *this;
    int t1_sec = t1;
    int ttl_sec = this_sec * t1_sec;

    return Time(ttl_sec);
}

Time::operator int() const
{
    return (hour * 3600) + (minute * 60) + second;
}

int main()
{
    Time t1(2, 2, 2), t2(2, 2, 2);
    Time t3;

    int t2_sec = t2;
    cout << "Total second: " << t2 << endl;

    // 20 69 70
    // 21 10 20
    // 10 20 25
    // 10 49 55
    int ts1 = t1;
    int ts2 = t2;

    cout << "t1 second: " << ts1 << endl;
    cout << "t2 second: " << ts2 << endl;

    t3 = t1 * t2;
    t3.display();

    return 0;
}

/*
In normal life, time is one-dimensional. Multiplying time by time is like multiplying a line by a line to get a square—it creates a new, abstract dimension.
No Practical Use: You cannot measure a duration in "squared seconds" or "squared hours" on a clock.
Physics/Math Context: In physics, quantities have units. If you multiply two time quantities, you get time-squared units, which generally only appear in complex equations.
Programming/Data: In data systems, this usually implies a calculation error or a need to convert units back to a linear form.
Summary
Result: 53,611,684 seconds squared.
Meaning: It is an abstract mathematical concept with no real-world, time-based application.
*/