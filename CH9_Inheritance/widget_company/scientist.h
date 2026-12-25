#pragma once

#include "employee.h"
#include "student.h"

class Scientist : private Employee, private Student
{
private:
    int publications;

public:
    void getData()
    {
        Employee::getData();
        cout << "Enter Number of publications: " << endl;
        cin >> publications;
        cin.ignore();
        Student::getEdu();
    }

    void printData()
    {
        Employee::printData();
        cout << "Number of publications: " << publications << endl;
        Student::printEdu();
    }
};