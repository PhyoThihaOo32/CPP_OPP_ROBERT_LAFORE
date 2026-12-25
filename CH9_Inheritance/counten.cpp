#include <iostream>

using namespace std;

class Counter
{
protected:
    unsigned count;

public:
    Counter() : count(0) {}
    Counter(int c) : count(c) {}

    unsigned getCount() const { return count; }

    // prefix
    Counter& operator++() { 
        count++;
        return *this;
    }

    // postfix
    Counter operator++(int){
        Counter temp = *this;
        count++;
        return temp;

    }
};

// derived class
class CounterD : public Counter
{
public:
    CounterD() : Counter() {}
    CounterD(int c) : Counter(c) {}
    
    // decrement count :: prefix
    Counter& operator--()
    {
        count--;
        return *this;
    }
};

int main()
{

    CounterD c1;
  
    ++c1;
    ++c1;
    ++c1;

    cout << c1.getCount() << endl;

    --c1;
    --c1;
    --c1;

    cout << c1.getCount() << endl;

    return 0;
}
