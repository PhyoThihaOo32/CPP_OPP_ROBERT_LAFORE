#include <iostream>

using namespace std;

class Person
{
protected:
    char name[50];

public:
    void getName()
    {
        cout << "Enter Name: " << endl;
        cin >> name;
    }

    void printName()
    {
        cout << name << endl;
    }

    virtual void getData() = 0;       // pure virtual function
    virtual bool isOutstanding() = 0; // pure virtual function
};

class Student : public Person
{
private:
    float gpa;

public:
    void getData()
    {
        Person::getName();
        cout << "Enter Student GPA: " << endl;
        cin >> gpa;
    }

    bool isOutstanding()
    {
        return gpa > 3.5 ? true : false;
    }
};

class Professor : public Person
{
private:
    int numPubs;

public:
    void getData()
    {
        Person::getName();
        cout << "Enter the number of publications: " << endl;
        cin >> numPubs;
    }

    bool isOutstanding()
    {
        return numPubs > 10 ? true : false;
    }
};

int main()
{

    Person *persArr[10]; // persArr of 10 pointer to Person
    int n = 0;
    char choice;

    do
    {
        cout << "Enter Student or Professor (s/p): " << endl;
        cin >> choice;

        if (choice == 's')
        {
            persArr[n] = new Student;
        }
        else
        {
            persArr[n] = new Professor;
        }

        persArr[n]->getData();
        n++;

        cout << "Enter Another? (y/n)? " << endl;
        cin >> choice;
    } while (choice != 'n');

    for (int i = 0; i < n; i++)
    {
        persArr[i]->printName();
        if (persArr[i]->isOutstanding())
        {
            cout << "Remark: Outstanding Person" << endl;
        }
    }

    return 0;
}