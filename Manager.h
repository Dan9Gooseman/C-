#ifndef MANAGER_H
#define MANAGER_H

#include "Staff.h"
#include <string>

using namespace std;

class Manager : public Staff {
    public:
        Manager();
        Manager(const string &name, const string &position, double salary);

        virtual ~Manager();

        virtual double get_bonus() const override;
        virtual void display() const override;
        void inputData() override;
        
};
#endif