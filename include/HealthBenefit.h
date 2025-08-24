#include<iostream>
#include<cstring>
#include<Benefits.h>
using namespace std;

#ifndef HEALTHBENEFIT_H
#define HEALTHBENEFIT_H

class HealthBenefit : public Benefits {
public:
    HealthBenefit();
    virtual ~HealthBenefit();
    HealthBenefit(double, const string&);
    double CalculateBenefit() override;
    void get_details() override;

protected:
     string info;
private:
};

#endif // HEALTHBENEFIT_H
