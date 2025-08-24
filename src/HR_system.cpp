#include "HR_system.h"
#include "salariedemployee.h"
#include "Hourlyemployee.h"
#include "commission_employee.h"
#include "Manager_employee.h"
#include "Department.h"
HR_system::HR_system(int lsize=20)
{
    Employee_list = new Employee*[lsize];
    m_scounter=0;
    m_ssize=lsize;
}

HR_system::~HR_system()
{
    for(int i=0; i<m_scounter; i++)
        delete Employee_list[i];

    delete [] Employee_list;
}
void HR_system::add_employee()
{
    SetConsoleTextAttribute(h,2);
    cout<<"\nEnter employee category"<<"\n(1- salary , 2- hourly , 3- commission , 4-manager) : ";
    int type;
    cin>>type;
    switch(type)
    {
    case 1:
        Employee_list[m_scounter++]= new salariedemployee();
        Employee_list[m_scounter-1]->input();
        break;
    case 2:

        Employee_list[m_scounter++]= new Hourlyemployee();
        Employee_list[m_scounter-1]->input();
        break;

    case 3:

        Employee_list[m_scounter++]= new commission_employee();
        Employee_list[m_scounter-1]->input();
        break;

    case 4:

        Employee_list[m_scounter++]= new Manager_employee();
        Employee_list[m_scounter-1]->input();
        break;

    }

}
//****************calc payroll****************Total payroll
void HR_system::calcpayroll()
{
    SetConsoleTextAttribute(h,12);
    cout<<"Total payroll\n";
    double total=0.0;
    for(int i=0; i<m_scounter; i++)
    {
        total += Employee_list[i]->get_salary();
    }
    cout<<"Total : "<<total<<endl;
}
void HR_system::show_all()
{
    SetConsoleTextAttribute(h,12);
    cout<<"************ Employee list ************";
    for(int i=0; i<m_scounter; ++i)
    {
        cout<<"\n"<<Employee_list[i]->display_detalls()<<endl;
    }
}
int HR_system::findany(int Employe_id)
{
    for(int i=0; i<=m_scounter; ++i)
    {
        if(Employee_list[i]->get_id_s()==Employe_id)
        {
            return i;
        }
    }
    return -1;
}
bool HR_system::assign_depart(int id,Department* departt)
{
    int emp_id =findany(id);
    if(emp_id==-1)
        return false;
    Employee *p=Employee_list[emp_id];
    p->set_department(departt);
    return true;
}
void HR_system::detUser(int user_id)
{
    if(m_scounter==0)
    {
        SetConsoleTextAttribute(h,4);
        cout<<"\nNo user Exist"<<endl;
        return;
    }
    bool deleted=false;
    for(int i=0 ; i<m_scounter ; ++i)
    {
        if(Employee_list[i]->get_id_s()==user_id)
        {
            if (i==m_scounter-1)
            {
                m_scounter--;
            }
            else
            {
                Employee_list[i] = Employee_list[m_scounter-1];
                m_scounter--;
            }
            deleted=true;
            break;
        }
    }
    if(deleted)
    {
        SetConsoleTextAttribute(h,2);
        cout<<"\nUser deleted successfully"<<endl;
    }
    else
    {
        SetConsoleTextAttribute(h,4);
        cout<<"\nNo user exist"<<endl;
    }

}
void HR_system::editUser (int user_id)
{
    if(m_scounter==0)
    {
        SetConsoleTextAttribute(h,4);
        cout<<"\nNo user Exist"<<endl;
        return;
    }
    bool edited=false;
    for(int i= 0 ; i<m_scounter ; ++i)
    {
        if(Employee_list[i]->get_id_s()==user_id)
        {

            Employee_list[i]->input();

            edited=true;
            break;
        }
        if(edited)
        {
            SetConsoleTextAttribute(h,2);
            cout<<"\nUser edited successfully"<<endl;
        }
        else
        {
            SetConsoleTextAttribute(h,4);
            cout<<"\nNo user exist"<<endl;
        }
    }
}
void HR_system::findAll (string key) const
{
   int found_counter=0;
    for(int i=0; i< m_scounter ; ++i)
    {
        if(Employee_list[i]->findd(key))
        {
            cout<<Employee_list[i]->display_detalls();
            found_counter++;

        }
    }
    if(found_counter==0)
        cout<<"\nNo user founded"<<endl;
    else
        cout<<found_counter<<"\nFounded";
}
