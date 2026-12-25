/*
For math buffs only: Create a class Polar that represents the points on the plane as polar coordinates (radius and angle). Create an overloaded + operator for addition of two polar quantities.

“Adding” two points on the plane can be accomplished by adding their X coordinates and then adding their Y coordinates. This gives the X and Y coordinates of the “answer.”

Thus you’ll need to convert two sets of polar coordinates to rectangular coordinates, add them, then convert the resulting rectangular representation back to polar.
*/

#include <iostream>
#include <cmath>

using namespace std;

class Rectangular;

const double PI = 3.14159265359;

class Polar
{
private:
    float radius;
    float radian; // stored in radians

public:
    Polar() : radius(0), radian(0) {}
    Polar(float r, float a) : radius(r), radian(a) {}

    // conversion constructor - from rect to polar
    Polar(const Rectangular &);

    void displayPolar() const
    {
        cout << "Radius: " << radius << endl
             << "Angle (deg): " << radian * (180 / PI) << endl;
    }

    // conversion operator
    operator Rectangular() const;

    // overloaded operators
    Polar operator+(const Polar &) const;
};

class Rectangular
{
private:
    float x;
    float y;

public:
    Rectangular() : x(0), y(0) {}
    Rectangular(float xvalue, float yvalue) : x(xvalue), y(yvalue) {}

    float getX() const { return x; }
    float getY() const { return y; }

    void displayRect() const
    {
        cout << "X-ordinate: " << x << endl
             << "Y-ordinate: " << y << endl;
    }
};

Polar::Polar(const Rectangular &rect)
{
    float y = rect.getY();
    float x = rect.getX();
    radius = sqrt(x * x + y * y);
    radian = atan2(y, x);
}

// Polar to Rectangular
Polar::operator Rectangular() const
{

    float x = radius * cos(radian); // x = rcos(x)
    float y = radius * sin(radian); // y = rsin(x)
    return Rectangular(x, y);
}

Polar Polar::operator+(const Polar &polar2) const
{
    Rectangular rect1, rect2;
    rect1 = *this;
    rect2 = polar2;

    float ttl_x, ttl_y;
    ttl_x = rect1.getX() + rect2.getX();
    ttl_y = rect1.getY() + rect2.getY();

    Rectangular rect3(ttl_x, ttl_y);

    return Polar(rect3);

    // float ttl_radius = radius + polar2.radius;
    // float ttl_radian = radian + polar2.radian;

    // return Polar(ttl_radius, ttl_radian);

    // ❗ You cannot add polar coordinates by simply adding radius and angle.
    // Polar coordinates represent magnitude and direction, not independent components.
    // To correctly add two polar values:
    // 1️⃣ Convert both to rectangular (x = r*cosθ, y = r*sinθ)
    // 2️⃣ Add x components and y components
    // 3️⃣ Convert the result back to polar using sqrt(x²+y²) and atan2(y,x)
}

int main()
{
    Polar p1(2, 2), p2(3, 3), p3;

    p3 = p1 + p2;

    p3.displayPolar();

    return 0;
}