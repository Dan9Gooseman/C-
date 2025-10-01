#include "../header/Manager.h"
#include <iostream>

using namespace std;

Manager::Manager() : Staff("Unknown", "Manager", 0.0) {}
Manager::Manager(const string &name, const string &position, double salary)
    : Staff(name, position, salary) {}

    double Manager::get_bonus() const {
        return salary * 3;
    }

    void Manager::display() const {
        Staff::display();
    }

    void Manager::inputData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter position: ";
        cin >> position;
        cout << "Enter salary: ";
        cin >> salary;
        cin.ignore();
    }

    Manager::~Manager() {}