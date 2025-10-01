#include "../header/Director.h"
#include <iostream>
using namespace std;

Director::Director() : Staff("Unknown", "Director", 0.0) {}
Director::Director(const string &name, const string &position, double salary)
    : Staff(name, position, salary) {}

    double Director::get_bonus() const {
        return salary * 5;
    }
    void Director::display() const {
        Staff::display();
    }

    void Director::inputData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter position: ";
        cin >> position;
        cout << "Enter salary: ";
        cin >> salary;
        cin.ignore();
    }
    Director::~Director() {}