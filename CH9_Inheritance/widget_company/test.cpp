
#include "employee.h"
#include "manager.h"
#include "scientist.h"

int main()
{

    Employee emp;
    Manager manager;
    Scientist scientist;

    emp.getData();
    emp.printData();

    manager.getData();
    manager.printData();

    scientist.getData();
    scientist.printData();

    return 0;
}