#ifndef DIRECTOR_H
#define DIRECTOR_H

#include "Staff.h"
#include <string>
class Director : public Staff {
    public:
        Director();
        Director(const string &name, const string &position, double salary);
        
        virtual ~Director();

        double get_bonus() const override;
        void display() const override;
        void inputData() override;
};

#endif