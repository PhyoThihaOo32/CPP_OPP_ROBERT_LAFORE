#pragma once

#include "laborer.h"

class Foreman : public Laborer
{
private:
    float quotas;

public:
    void getData()
    {
        Laborer::getData();
        cout << "Enter Quotas: " << endl;
        cin >> quotas;
        cin.ignore();
    }

    void printData()
    {
        Laborer::printData();
        cout << "Quotas: " << quotas << endl;
    }
};