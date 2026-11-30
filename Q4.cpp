#include <iostream>
using namespace std;

// Q4. Create a base class Employee with data members name
// and basicSalary and a virtual function calculateSalary().
// Derive PermanentEmployee and ContractEmployee that
// calculate salary differently.
// Call the overridden functions using a base-class pointer.

class Employee
{
public:
    string name;
    float basicSalary;

    Employee(string n, float s)
    {
        name = n;
        basicSalary = s;
    }

    virtual void calculateSalary()
    {
        cout << "Basic Salary = " << basicSalary << endl;
    }
};

class PermanentEmployee : public Employee
{
public:
    PermanentEmployee(string n, float s) : Employee(n, s)
    {
    }

    void calculateSalary()
    {
        cout << "Permanent Employee: " << name << endl;
        cout << "Salary = " << basicSalary + 2000 << endl;
    }
};

class ContractEmployee : public Employee
{
public:
    ContractEmployee(string n, float s) : Employee(n, s)
    {
    }

    void calculateSalary()
    {
        cout << "Contract Employee: " << name << endl;
        cout << "Salary = " << basicSalary + 1000 << endl;
    }
};

int main()
{
    Employee *ptr;

    PermanentEmployee p("Rahul", 30000);
    ContractEmployee c("Aman", 20000);

    ptr = &p;
    ptr->calculateSalary();

    ptr = &c;
    ptr->calculateSalary();

    return 0;
}