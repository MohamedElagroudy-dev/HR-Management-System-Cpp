#include "DentalBenefit.h"

DentalBenefit::DentalBenefit()
{
    //ctor
}

DentalBenefit::~DentalBenefit()
{
    //dtor
}
DentalBenefit::DentalBenefit(double amount, const string& plantype): Benefits(amount, plantype) {}

double DentalBenefit::CalculateBenefit()
{
    return 0.1 * amount_;
}

void DentalBenefit::get_details()
{
    cout << "Dental Benefit" << endl;
    cout << "Amount: " << amount_ << endl;
    cout << "Plan type: " << plantype_ << endl;
}
