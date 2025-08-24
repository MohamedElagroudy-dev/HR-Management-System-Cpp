#include "Department.h"

Department::Department() {}
Department::Department(int id,string name)
{
    Department_id=id;
    Department_name=name;
}
Department::~Department() {}
void Department::input()
{
    cout<<"Enter Name : ";
    cin>>Department_name;
    cout<<"Enter ID : ";
    cin>>Department_id;
}
string Department::get_dname()
{
    return Department_name;
}
void Department::print()
{
    cout<<"\nName : "<<Department_name<<"\t ID : "<<Department_id<<endl;
}
int Department::get_id()
{
    return Department_id;
}
