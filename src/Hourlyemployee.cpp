#include "Hourlyemployee.h"

Hourlyemployee::Hourlyemployee()
{
    mh_rate=0;
    m_hourswork=0;
}
Hourlyemployee::Hourlyemployee(double rate,double hours)
{
    mh_rate=rate;
    m_hourswork=hours;
}

Hourlyemployee::~Hourlyemployee()
{
    //dtor
}
void Hourlyemployee::input()
{
    Employee::input();
    cout<<"Enter hours work : ";
    cin>>m_hourswork;
    cout<<"enter rate : ";
    cin>>mh_rate;
}
void Hourlyemployee::add_h(double h)
{
    m_hourswork +=h;
}
string Hourlyemployee::display_detalls()
{
    return Employee::display_detalls()+ "\nHours : " + to_string(m_hourswork)+"\nRate : " + to_string(mh_rate);
}
double Hourlyemployee::get_salary()
{
    return mh_rate * m_hourswork;
}
