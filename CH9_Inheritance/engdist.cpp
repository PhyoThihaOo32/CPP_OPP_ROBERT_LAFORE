#include <iostream>

using namespace std;

class Distance
{
protected:
    int feet;
    float inches;

public:
    Distance() : feet(0), inches(0.0) {}

    Distance(int f, float in) : feet(f), inches(in) {}

    void getDist()
    {
        cout << "Enter Feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;
    }

    void showDist() const
    {
        cout << feet << " feet, " << inches << " inches " << endl;
    }
};

class SignedDistance : public Distance
{
private:
    enum Sign
    {
        POSITIVE,
        NEGATIVE
    };

    Sign sign;

public:
    SignedDistance() : Distance()
    {
        sign = POSITIVE;
    }

    SignedDistance(int f, float in, int s) : Distance(f, in)
    {
        sign = (s == 1 ? POSITIVE : NEGATIVE);
    }

    void getDist()
    {
        Distance::getDist();
        char c;
        cout << "Enter Sign(+ , -): ";
        cin >> c;
        sign = (c == '+') ? POSITIVE : NEGATIVE;
    }

    void showDist() const
    {
        cout << (sign == POSITIVE ? "(+) " : "(-) ");
        Distance::showDist();
    }
};

int main()
{

    SignedDistance sd;
    SignedDistance sd2(24, 2.5, 0);

    sd.getDist();
    sd2.getDist();

    sd.showDist();
    sd2.showDist();

    return 0;
}