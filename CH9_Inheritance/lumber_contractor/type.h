#pragma once

#include <iostream>
#include <string>

using namespace std;

class Type
{
private:
    string dimensions;
    string grade;

public:
    Type() : dimensions("N/A"), grade("N/A")
    {
    }

    Type(string di, string gd) : dimensions(di), grade(gd)
    {
    }

    void getType()
    {
        cout << "Enter nominal dimensions (2x4 etc): " << endl;
        cin >> dimensions;
        cout << "Enter grade (rough, const, etc.): ";
        cin >> grade;
    }

    void showType() const
    {
        cout << "Dimensions: " << dimensions << endl
             << "Grade: " << grade << endl;
    }
};