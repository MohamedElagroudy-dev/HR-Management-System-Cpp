#include "salariedemployee.h"

salariedemployee::salariedemployee()
{
    m_salary=0;
}
salariedemployee::salariedemployee(double sa)
{
    m_salary=sa;
}
salariedemployee::~salariedemployee()
{
    //dtor
}
void salariedemployee::input()
{
    Employee::input();
    cout<<"Enter salary : ";
    cin>>m_salary;
}
string salariedemployee::display_detalls()
{
    return Employee::display_detalls() +"\nSalary : " + to_string(m_salary);
}
double salariedemployee::get_salary()
{
    return m_salary;
}
