#include <iostream>
#include <string>

using namespace std;

class Person
{
private:
    string name;

public:
    void setName()
    {
        cout << "Enter Name: " << endl;
        cin >> name;
    }

    void printName()
    {
        cout << name << endl;
    }

    string getName() const
    {
        return name;
    }
};

void bsort(Person **pptr, int);
void order(Person **pptr1, Person **pptr2);

int main()
{
    Person *persPtr[100]; // array of 100 pointers to Person
    int n = 0;
    char choice;

    do
    {
        *(persPtr + n) = new Person();
        (*(persPtr + n))->setName(); // persPtr[n]->setName()
        n++;
        cout << "Enter another(y/n)?" << endl;
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    cout << "\nUnsorted List" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << persPtr[i]->getName() << endl;
        }

    // bsort
    bsort(persPtr, n);

    cout << "Sorted List" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << persPtr[i]->getName() << endl;
    }
}

void order(Person **pptr1, Person **pptr2)
{
    if ((*pptr1)->getName() > (*pptr2)->getName()) // (**pptr1).getName() > (**pptr2).getName()
    {
        Person *tempptr = *pptr1;
        *pptr1 = *pptr2;
        *pptr2 = tempptr;
    }
}

void bsort(Person **ptr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            order((ptr + i), (ptr + j));
        }
    }
}