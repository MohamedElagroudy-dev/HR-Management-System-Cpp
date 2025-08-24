#include "Benefits.h"

Benefits::Benefits()
{
    //ctor
}

Benefits::~Benefits()
{
    //dtor
}
Benefits::Benefits(double amount, const string& plantype)
{
    amount_=amount;
    plantype_=plantype;
}


void Benefits::display_benefit()
{
    cout << "Benefit type: " << plantype_ << endl;
    cout << "Amount " << amount_<< endl;
    cout << "Benefit amount: " << CalculateBenefit() << endl;
}
