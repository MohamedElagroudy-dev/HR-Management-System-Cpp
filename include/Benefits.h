#include <iostream>
#include <cstring>
#include <Employee.h>
using namespace std;
#ifndef BENEFITS_H
#define BENEFITS_H


class Benefits
{
public:
    Benefits();
    virtual ~Benefits();
    Benefits(double, const string& );
    virtual double CalculateBenefit() = 0;
    virtual void get_details() = 0;
    void display_benefit();
protected:
    double amount_;
    string plantype_;

private:
};

#endif // BENEFITS_H
