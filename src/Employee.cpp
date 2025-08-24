#include "Employee.h"

Employee::Employee()
{
    m_department=nullptr;
}

Employee::~Employee()
{
    //dtor
}
void Employee::input()
{
    SetConsoleTextAttribute(h,2);
    cout<<"Enter Name : ";
    cin>>Employee_name;
    cout<<"Enter ID : ";
    cin>>Employee_id;
    cout<<"Enter phone : ";
    cin>>Employee_phone;
    cout<<"Enter email : ";
    cin>>Employee_email;
    cout<<"Enter job title : ";
    cin>>Employee_jobtitle;
}
string Employee::display_detalls()
{
    return "Name : " + Employee_name + "\nID : " + to_string(Employee_id)
           + "\nEmail : " + Employee_email + "\nPhone : " + Employee_phone
           + "\nJob title : " + Employee_jobtitle +"\n"+
           ((m_department != nullptr)? "Department : " + m_department->get_dname() : " ");
}
int Employee::get_id_s()const
{
    return Employee_id;
}
void Employee::set_department(Department * dep)
{
    m_department=dep;
}
Department Employee::get_department()const
{
    return *m_department;
}
bool Employee::findd(string key)const
{
    if(Employee_name.compare(key)==0 )
    {
        return true;
    }
    return false;
}
