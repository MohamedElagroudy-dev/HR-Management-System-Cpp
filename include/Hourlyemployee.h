#include"Employee.h"
#include <iostream>
#include <cstring>
using namespace std;
#ifndef HOURLYEMPLOYEE_H
#define HOURLYEMPLOYEE_H


class Hourlyemployee :public Employee
{
    public:
        Hourlyemployee();
        Hourlyemployee(double, double);
        virtual ~Hourlyemployee();
        virtual string display_detalls();
        virtual double get_salary();
        void add_h(double);
        virtual void input();
    protected:
        double m_hourswork;
        double mh_rate;
    private:
};

#endif // HOURLYEMPLOYEE_H
