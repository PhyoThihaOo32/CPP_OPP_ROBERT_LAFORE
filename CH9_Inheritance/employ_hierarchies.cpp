#include <iostream>

using namespace std;

const int SIZE = 80;

class Employee
{
protected:
    char name[SIZE];
    int id;

public:
    void getData()
    {

        cout << "Enter name: ";
        cin >> name;
        cout << "Enter EmployeeID: ";
        cin >> id;
    }
    void showData() const
    {
        cout << "Employee Name: " << name << endl
             << "Employee ID: " << id << endl;
    }
};

class Manager : public Employee
{
private:
    char title[SIZE];
    double clubDues;

public:
    void getData()
    {
        Employee::getData();
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Club Dues: ";
        cin >> clubDues;
    }

    void showData() const
    {
        Employee::showData();
        cout << "Title: " << title << endl
             << "Club Dues: " << clubDues << endl;
    }
};

class Scientist : public Employee
{
private:
    int pubs;

public:
    void getData()
    {
        Employee::getData();
        cout << "Enter the number of publication: ";
        cin >> pubs;
    }

    void showData() const
    {
        Employee::showData();
        cout << "Number of publication: " << pubs << endl;
    }
};

class Laborer : public Employee
{
};

class Foreman : public Laborer
{
private:
    float quotas;

public:
    void getData()
    {
        Laborer::getData();
        cout << "Enter Quotas: ";
        cin >> quotas;
    }

    void ShowData()
    {
        Laborer::showData();
        cout << "Number of Quotas: " << quotas << endl;
    }
};

int main()
{
    Manager m;
    Scientist s;
    Laborer l;

    m.getData();
    s.getData();
    l.getData();

    m.showData();
    s.showData();
    l.showData();

    return 0;
}
