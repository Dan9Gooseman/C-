#ifndef STAFF_H
#define STAFF_H

#include <string>
using namespace  std;

class Staff {
    protected:
        string name;
        string position;
        double salary;
    public:
        Staff();
        Staff(const string &name, const string &position, double salary);
        
        virtual ~Staff();

        virtual double get_bonus() const = 0;
        virtual void display() const = 0;
        virtual void inputData() = 0;
        
};

#endif