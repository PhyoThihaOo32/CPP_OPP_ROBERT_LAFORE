#include <iostream>

using namespace std;

class Stack
{
protected:
    enum
    {
        SIZE = 3
    };
    int stack[SIZE];
    int index;

public:
    Stack() : index(-1) {}
    void push(int value)
    {
        stack[++index] = value;
    }

    int pop()
    {
        return stack[index--];
    }
};

class SafeStack : public Stack
{
public:
    void push(int value)
    {
        if (index >= SIZE - 1)
        {
            cout << "Stack is Full." << endl;
            exit(1);
        }
        // stack[++index] = value;
        Stack::push(value);
    }

    int pop()
    {
        if (index <= -1)
        {
            cout << "Nothing in Stack." << endl;
            exit(1);
        }
        // return stack[index--];
        return Stack::pop();
    }
};

int main()
{

    SafeStack ss1;

    ss1.push(2);
    ss1.push(3);
    ss1.push(4);
    // ss1.push(5); // program exit

    cout << ss1.pop() << endl;
    cout << ss1.pop() << endl;
    cout << ss1.pop() << endl;

    //cout << ss1.pop() << endl; // prgram terminate

    return 0;
}