/*
1.
To the Distance class in the ENGLPLUS program in this chapter, add an overloaded – operator that subtracts two distances. It should allow statements like:

dist3 = dist1 - dist2;

Assume that the operator will never be used to subtract a larger number from a smaller one
(that is, negative distances are not allowed)
*/

#include <iostream>

using namespace std;

class Distance
{
private:
    static const float MTF; // 1 m = 3.28084
    int feet;
    float inches;

public:
    Distance() : feet(0), inches(0.0) {};
    Distance(int f, float i) : feet(f), inches(i) {};
    // conversion constructor : float(meter) to Distance(feet/inch)
    explicit Distance(float meter)
    {
        float tfeet = meter * MTF;
        feet = static_cast<int>(tfeet); // Note: casting does not change the original value — it just creates a temporary converted copy.
        inches = (tfeet - feet) * 12;
    }

    void display() const
    {
        cout << "Feet: " << feet << endl
             << "Inches: " << inches << endl;
    }

    void getDistance()
    {
        cout << "Enter Feet: ";
        cin >> feet;
        cout << "Enter Inches: ";
        cin >> inches;
    }

    Distance operator+(const Distance &) const;
    Distance operator-(const Distance &) const;
    bool operator>(const Distance &) const;
    void operator+=(const Distance &);
    operator float() const; // a conversion operator that convert this object into float value
                            // The float after operator is itself the return type.
};

const float Distance::MTF = 3.28084F;

Distance Distance::operator+(const Distance &d) const
{
    int tfeet = feet + d.feet;
    float tinches = inches + d.inches;

    if (tinches >= 12.0)
    {
        tinches -= 12.0;
        tfeet++;
    }
    return Distance(tfeet, tinches);
}

// substracting from larger Distance and return the (result) Distance
// 	•	this → pointer *this → the actual object
Distance Distance::operator-(const Distance &d) const
{ // 12 ft 12.8 in - 9 ft 19.2 in
    float tinches = inches;
    int tfeet = feet;
    if (*this > d)
    {
        if (inches < d.inches)
        {
            tinches += 12.0;
            tfeet--;
        }
        tinches -= d.inches;
        tfeet -= d.feet;
    }
    // 2 feet 12.5 in - 19 ft 11.2 in
    // 19 ft 11.2 in - 2 feet 12.5 in
    else
    {
        tinches = d.inches;
        tfeet = d.feet;
        if (d.inches < inches)
        {
            tinches += 12.0;
            tfeet--;
        }
        tinches -= inches;
        tfeet -= feet;
    }

    return Distance(tfeet, tinches);
}

bool Distance::operator>(const Distance &d) const
{
    // Convert THIS object to total inchess
    float tdist = inches + (feet * 12.0);
    // Convert the argument object to total inches
    float odist = d.inches + (d.feet * 12.0);
    return tdist > odist;
}

void Distance::operator+=(const Distance &d)
{
    feet += d.feet;
    inches += d.inches;
    if (inches >= 12)
    {
        inches -= 12.0;
        feet++;
    }
}

Distance::operator float() const
{
    float fracFeet = inches / 12;
    fracFeet += static_cast<float>(feet);
    return fracFeet / MTF;
}
// testing explicit keyword
void fancyDistance(Distance);
int main()
{

    Distance d1(12, 40), d2(9, 20), d3;

    d3 = d2 - d1;

    d3.display();

    return 0;
}

void fancyDistance(Distance d)
{
    cout << "Distance in feet and inches" << endl;
    d.display();
}

/*
Learning Notes:
static const int works because integral types were always allowed
static const float needs constexpr (or an external definition) because floating-point
constants weren’t allowed until C++11
*/