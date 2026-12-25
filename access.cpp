#include <iostream>
using namespace std;

/*
=========================================
Base Class A
=========================================
private    → accessible only inside A
protected  → accessible inside A and derived classes
public     → accessible everywhere
*/

class A
{
private:
    int privateA = 1;

    void privateFunA()
    {
        cout << "Private function of A\n";
    }

protected:
    int protectedA = 2;

    void protectedFunA()
    {
        cout << "Protected function of A\n";
    }

public:
    int publicA = 3;

    void publicFunA()
    {
        cout << "Public function of A\n";
    }
};

/*
=========================================
Class B : Public Inheritance
=========================================
public inheritance keeps:
- public  → public
- protected → protected
*/

class B : public A
{
public:
    void showAccess()
    {
        // privateA;        NOT accessible
        // privateFunA();   NOT accessible

        cout << "From B:\n";
        cout << "protectedA = " << protectedA << endl; // OK
        cout << "publicA = " << publicA << endl;       // OK

        protectedFunA(); // OK
        publicFunA();    // OK
    }
};

/*
=========================================
Class C : Private Inheritance
=========================================
private inheritance converts:
- public    → private
- protected → private
*/

class C : private A
{
public:
    void showAccess()
    {
        // privateA;        NOT accessible
        // privateFunA();   NOT accessible

        cout << "From C:\n";
        cout << "protectedA = " << protectedA << endl; // OK
        cout << "publicA = " << publicA << endl;       // OK

        protectedFunA(); // OK
        publicFunA();    // OK
    }

    // We must expose base functionality manually
    void callPublicA()
    {
        publicFunA();
    }
};

int main()
{
    B b;
    C c;

    cout << "===== Public Inheritance (B) =====\n";
    b.showAccess();

    cout << "\nAccess from main:\n";
    b.publicFunA(); // allowed
    // b.protectedFunA(); NOT allowed (still protected)

    cout << "\n===== Private Inheritance (C) =====\n";
    c.showAccess();

    cout << "\nAccess from main:\n";
    // c.publicFunA(); ERROR — became private
    c.callPublicA(); // allowed via wrapper

    return 0;
}