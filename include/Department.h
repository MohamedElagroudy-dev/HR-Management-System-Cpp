#include <iostream>
#include <cstring>
using namespace std;
#ifndef DEPARTMENT_H
#define DEPARTMENT_H

class Department
{
    public:
        Department();
        Department(int id,string name);
        virtual ~Department();
        void input();
        void print();
        string get_dname();
        int get_id();
    protected:

    private:
        int Department_id;
        string Department_name;
};

#endif // DEPARTMENT_H
