#include "Employee.h"
#include <iostream>
#include <cstring>
using namespace std;
#ifndef COMMISSION_EMPLOYEE_H
#define COMMISSION_EMPLOYEE_H


class commission_employee:public Employee
{
    public:
        commission_employee();
        commission_employee(double ,double);
        virtual ~commission_employee();
        virtual string display_detalls();
        virtual double get_salary();
        virtual void input();
    protected:
        double m_target;
        double mc_rate;
    private:
};

#endif // COMMISSION_EMPLOYEE_H
