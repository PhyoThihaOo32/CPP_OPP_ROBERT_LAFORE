// member square() function for Distance

#include <iostream>

using namespace std;

class Distance
{
private:
    int feet;
    float inches;

public:
    Distance() : feet(0), inches(0.0) {}
    Distance(int ft, float in) : feet(ft), inches(in) {};

    void showDistance()
    {
        cout << "Feet: " << feet << endl
             << "Inches: " << inches << endl;
    }

    friend float square(Distance d)
    {
        float flfeet = d.feet + d.inches / 12;
        return (flfeet * flfeet);
    }
};

int main()
{
    Distance dist(3, 6.0);

    cout << "Distance " << endl;
    dist.showDistance();
    cout << "sqft: " << square(dist) << endl;
}