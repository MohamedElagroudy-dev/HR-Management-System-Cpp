#include <iostream>
#include <cstring>
#include <windows.h>
#include "Employee.h"

using namespace std;
#ifndef HR_SYSTEM_H
#define HR_SYSTEM_H


class HR_system
{
public:
    HR_system(int);
    virtual ~HR_system();
    void add_employee();
    void calcpayroll();
    void show_all();
    bool assign_depart(int,Department*);
    int findany(int );
    void detUser(int );
    void editUser (int );
    void findAll (string ) const;

protected:

private:
    Employee**Employee_list;
    int m_scounter;
    int m_ssize;
    HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);
};

#endif // HR_SYSTEM_H
