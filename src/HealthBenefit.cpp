#include "HealthBenefit.h"

HealthBenefit::HealthBenefit() {
    //ctor
}

HealthBenefit::~HealthBenefit() {
    //dtor
}

HealthBenefit::HealthBenefit(double amount, const string& plantype) : Benefits(amount, plantype) {}

double HealthBenefit::CalculateBenefit()  {
    return 0.2 * amount_;
}

void HealthBenefit::get_details()  {
    cout << "Health Benefit" << endl;
    cout << "Amount: " << amount_ << endl;

    cout << "Plan type: " << plantype_ << endl;
}







