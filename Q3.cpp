#include <iostream>
using namespace std;

// Q3. Create a base class Shape with a virtual function area().
// Derive classes Rectangle and Circle that override area()
// to calculate and display their respective areas.
// Demonstrate runtime polymorphism using a base-class pointer.

class Shape
{
public:
    virtual void area()
    {
        cout << "Area of shape" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void area()
    {
        int length = 10, breadth = 5;
        cout << "Area of Rectangle = " << length * breadth << endl;
    }
};

class Circle : public Shape
{
public:
    void area()
    {
        float radius = 5;
        cout << "Area of Circle = " << 3.14 * radius * radius << endl;
    }
};

int main()
{
    Shape *ptr;

    Rectangle r;
    Circle c;

    ptr = &r;
    ptr->area();

    ptr = &c;
    ptr->area();

    return 0;
}