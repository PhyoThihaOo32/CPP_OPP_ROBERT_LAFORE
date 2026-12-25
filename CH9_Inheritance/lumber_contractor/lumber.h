#pragma once

#include "distance.h"
#include "type.h"

class Lumber : public Type, public Distance
{
private:
    int quantity;
    double price;

public:
    Lumber() : Type(), Distance(), quantity(0), price(0.0)
    {
    }

    Lumber(string di, string gd,
           int ft, float in,
           int qu, double pri) : Type(di, gd), Distance(ft, in), quantity(qu), price(pri)
    {
    }

    void getLumber()
    {
        Type::getType();
        Distance::getDist();
        cout << "Enter Quantity: " << endl;
        cin >> quantity;
        cout << "Enter price: " << endl;
        cin >> price;
    }

    void showLumber() const
    {
        Type::showType();
        Distance::showDist();
        cout << "Price for " << quantity
             << "pieces: $ " << price * quantity << endl;
    }
};