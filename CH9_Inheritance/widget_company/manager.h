#pragma once

#include "employee.h"
#include "student.h"

class Manager : private Employee, private Student
{
private:
    string title;
    double clubDues;

public:
    void getData()
    {
        Employee::getData();
        cout << "Enter Title: " << endl;
        getline(cin, title);
        cout << "Enter Golf Club Dues: " << endl;
        cin >> clubDues;
        cin.ignore();
        Student::getEdu();
    }

    void printData()
    {
        Employee::printData();
        cout << "Title: " << title << endl;
        cout << "Golf Club Dues: " << clubDues << endl;
        Student::printEdu();
    }
};