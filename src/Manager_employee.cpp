#include "Manager_employee.h"

Manager_employee::Manager_employee()
{
    m_bouns=0;
}
Manager_employee::Manager_employee(double salary,double bo)
{
    //salariedemployee(salary);//change to set and get salary
    m_bouns=bo;
}
void Manager_employee::set_salary(double salary)
{
    m_salary=salary;
}
Manager_employee::~Manager_employee()
{
    //dtor
}
void Manager_employee::input(){
salariedemployee::input();
cout<<"enter bouns : ";
cin>>m_bouns;
}
string Manager_employee::display_detalls()
{
    return salariedemployee::display_detalls() +"\nBouns : " + to_string(m_bouns) +"\n";
}
double Manager_employee::get_salary()
{
    return salariedemployee::m_salary + m_bouns;
}
