// limitation to overload +operator

#include <iostream>

using namespace std;

class Distance
{
    int feet;
    float inches;

public:
    Distance() : feet(0), inches(0.0)
    {
    }

    // ** converstion constructor, convert float to Distance
    Distance(float flFeet)
    {
        feet = static_cast<int>(flFeet);
        inches = 12 * (flFeet - feet);
    }

    Distance(int ft, float in) : feet(ft), inches(in) {}

    void showDistance()
    {
        cout << "Feet: " << feet << endl
             << "Inches: " << inches << endl;
    }

    // operatror +
    Distance &operator+(const Distance &d)
    {
        feet += d.feet;
        inches += d.inches;

        if (inches >= 12.0)
        {
            inches -= 12.0;
            feet++;
        }

        return *this;
    }
};

int main()
{
    Distance d1 = 2.5; // use the converstion constructor
    Distance d2 = 1.25;

    Distance d3;

    cout << "d1 distance: ";
    d1.showDistance();

    cout << "d2 distance: ";
    d2.showDistance();

    d3 = d1 + 10.0; // d3 = d1.operator+(Distance(10.0))

    cout << "d3 distance: ";
    d3.showDistance();

    // d3 = 10.0 + d1;
    // wont' work        d3 = (10.0).operator+(d1)
    // C++ does not allow user-defined implicit conversion of
    // the calling object to make a member operator available.

    d3 = Distance(10.0) + d1; // work
    cout << "d3 distance: ";
    d3.showDistance();
    return 0;
}