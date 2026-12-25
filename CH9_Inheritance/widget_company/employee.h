#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <iostream>

using namespace std;

class Employee
{
protected:
    string name;
    int id;

public:
    void getData()
    {
        cout << "Enter Last Name: " << endl;
        getline(cin, name);
        cout << "Enter ID: " << endl;
        cin >> id;
        cin.ignore();
    }

    void printData()
    {
        cout << "Last Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};

#endif