#include <iostream>
#include <cstring>
#include <windows.h>
#include "Department.h"
using namespace std;
#ifndef EMPLOYEE_H
#define EMPLOYEE_H


class Employee :public Department
{
    public:
        Employee();
        virtual ~Employee();
        virtual string display_detalls();
        virtual double get_salary()=0;
        virtual void input();
        int get_id_s()const;
        void set_department(Department *);
        Department get_department()const;
        bool findd(string )const;

    protected:
        int Employee_id;
        string Employee_name;
        string Employee_phone;
        string Employee_email;
        string Employee_jobtitle;
        Department *m_department;

    private:
        HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);
};

#endif // EMPLOYEE_H
