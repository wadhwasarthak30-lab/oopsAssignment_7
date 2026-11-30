#include <iostream>
using namespace std;

// Q1. Create a base class with a function show() that prints
// "Current month is October".
// Create a derived class that overrides show() to print
// "Next month will be November".
// Create objects of both classes and call their functions.

class Base
{
public:
    void show()
    {
        cout << "Current month is October" << endl;
    }
};

class Derived : public Base
{
public:
    void show()
    {
        cout << "Next month will be November" << endl;
    }
};

int main()
{
    Base b;
    Derived d;

    b.show();
    d.show();

    return 0;
}