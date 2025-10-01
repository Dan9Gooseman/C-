#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include "Staff.h"
#include <string>
using namespace std;

class Employee : public Staff {
    public:
        Employee();
        Employee(const string &name, const string &position, double salary);

        virtual ~Employee();

        double get_bonus() const override;
        void display() const override;
        void inputData() override;

};

#endif