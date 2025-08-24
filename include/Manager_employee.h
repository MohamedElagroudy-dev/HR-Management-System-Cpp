#include "Employee.h"
#include "salariedemployee.h"
#include <iostream>
#include <cstring>
using namespace std;
#ifndef MANAGER_EMPLOYEE_H
#define MANAGER_EMPLOYEE_H


class Manager_employee : public salariedemployee
{
    public:
        Manager_employee();
        Manager_employee(double,double);
        virtual ~Manager_employee();
        virtual string display_detalls();
        virtual double get_salary();
        void set_salary(double );
        virtual void input();
    protected:
        double m_bouns;
    private:
};

#endif // MANAGER_EMPLOYEE_H
