#include "Employee.h"
#include <iostream>
#include <cstring>
using namespace std;
#ifndef SALARIEDEMPLOYEE_H
#define SALARIEDEMPLOYEE_H


class salariedemployee :public Employee
{
    public:
        salariedemployee();
        salariedemployee(double);
        virtual ~salariedemployee();
        virtual string display_detalls();
        virtual double get_salary();
        virtual void input();
    protected:
        double m_salary;
    private:
};

#endif // SALARIEDEMPLOYEE_H
