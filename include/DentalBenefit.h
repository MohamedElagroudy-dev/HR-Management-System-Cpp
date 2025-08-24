#include<iostream>
#include<cstring>
#include<Benefits.h>
using namespace std;
#ifndef DENTALBENEFIT_H
#define DENTALBENEFIT_H


class DentalBenefit :public Benefits
{
    public:
        DentalBenefit();
        virtual ~DentalBenefit();
        DentalBenefit(double a, const string& );
        void get_details();
        double CalculateBenefit()override;

    protected:
        string infoo;
    private:
};

#endif // DENTALBENEFIT_H
