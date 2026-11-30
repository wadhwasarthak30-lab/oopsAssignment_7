#include <iostream>
using namespace std;

// Q2. Create a base class Animal with a virtual function sound().
// Derive classes Dog and Cat that override sound() to display
// their respective sounds.
// Call the functions using base-class pointers.

class Animal
{
public:
    virtual void sound()
    {
        cout << "Animal makes sound" << endl;
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal
{
public:
    void sound()
    {
        cout << "Cat meows" << endl;
    }
};

int main()
{
    Animal *ptr;

    Dog d;
    Cat c;

    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}