#include "../header/Staff.h"
#include <iostream>
using namespace std;

Staff::Staff(const string &name, const string &position, double salary)
    : name(name), position(position), salary(salary) {}

Staff::~Staff() {}

void Staff::display() const {
    cout << "Name: " << name << ", position: " << position << ", salary: " << salary << endl;
}
