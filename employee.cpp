#include "../header/Employee.h"
#include <iostream>

using namespace std;

Employee::Employee() : Staff("Unknown", "Employee", 0.0) {}
Employee::Employee(const string &name, const string &position, double salary)
    : Staff(name, position, salary) {}

    double Employee::get_bonus() const {
        return salary * 2;
    }
    void Employee::display() const {
        Staff::display();
    }
    void Employee::inputData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter position: ";
        cin >> position;
        cout << "Enter salary: ";
        cin >> salary;
        cin.ignore();
    }
    Employee::~Employee() {}