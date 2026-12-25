#pragma once

#include <iostream>

using namespace std;

class Distance
{
private:
    int feet;
    float inches;

public:
    Distance() : feet(0), inches(0.0)
    {
    }

    Distance(int ft, float in) : feet(ft), inches(in)
    {
    }

    void getDist()
    {
        cout << "Enter Feet: " << endl;
        cin >> feet;
        cout << "Enter Inches: " << endl;
        cin >> inches;
    }

    void showDist() const
    {
        cout << "Feet : " << feet << endl
             << "Inches: " << inches << endl;
    }
};