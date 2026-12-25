#pragma once

#include <string>
#include <iostream>

using namespace std;

class Student
{
private:
    string school;
    string degree;

public:
    void getEdu()
    {
        cout << "Enter name of school or university: " << endl;
        getline(cin, school);
        cout << "Enter Highest Degree Earned." << endl
             << "(Highschool, Bachelor's, Master's, PhD)" << endl;
        getline(cin, degree);
    }

    void printEdu()
    {
        cout << "School or University: " << school << endl;
        cout << "Highest Degree Earned: " << degree << endl;
    }
};