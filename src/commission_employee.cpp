#include "commission_employee.h"

commission_employee::commission_employee()
{
   m_target=0;
   mc_rate=0;
}
commission_employee::commission_employee(double target,double rate)
{
    m_target=target;
    mc_rate=rate;
}
commission_employee::~commission_employee()
{
    //dtor
}
void commission_employee::input()
{
Employee::input();
cout<<"Enter target : ";
cin>>m_target;
cout<<"enter rate : ";
cin>>mc_rate;
}
string commission_employee::display_detalls()
{

    return Employee::display_detalls() +"\nTarget : " +to_string (m_target)+"\nRate : " +to_string(mc_rate);
}
double commission_employee::get_salary()
{
    return mc_rate * m_target;
}
