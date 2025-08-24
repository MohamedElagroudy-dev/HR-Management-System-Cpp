#include <iostream>
#include <cstring>
#include <windows.h>
#include <cstdlib>
#include "Department.h"
#include "HR_system.h"
#include "Benefits.h"
#include "HealthBenefit.h"
#include "DentalBenefit.h"
using namespace std;

void loadingBar()
{

    system("color 0B");
    char a = 177, b = 219;
    cout<<"\n\n\n\n";
    cout<<"\n\n\n\n\t\t\t\t\t Loading...\n\n";
    cout<<"\t\t\t\t\t";
    // Print initial loading bar
    for (int i = 0; i < 20; i++)
        cout<<a;
    // Set the cursor again starting
    // point of loading bar
   cout<<"\r";
   cout<<"\t\t\t\t\t";
    // Print loading bar progress
    for (int i = 0; i < 20; i++) {
        cout<<b;
        // Sleep
        Sleep(200);
    }
    system("cls");
}
int DM_size=20;
int DM_count=0;
Department *depart = new Department[DM_size];
void department_sw()
{
    int ch=-1;
    char another;
    HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);//add colours
    SetConsoleTextAttribute(h,2);
    while(ch!=0)
    {
        SetConsoleTextAttribute(h,11);
        cout<<"\n"
            <<"==========================================\n"
            <<"|             Department mange           |\n"
            <<"==========================================\n"
            <<"| [1] Add new department                 |\n"
            <<"| [2] Show all department                |\n"
            <<"| [0] Back to main menu                  |\n"
            <<"==========================================\n"
            <<"Enter your choice : ";
        cin>>ch;
        switch(ch)
    {
    case 1:
        SetConsoleTextAttribute(h,2);
            cout<<"***************** Add new department *****************\n";
            if(DM_count<DM_size){

            depart[DM_count++].input();

            }else
            {
            cout<<"\nNO size for new department\n";
            }
        break;
    case 2:
            for(int i=0;i<DM_count;++i)
                depart[i].print();
        break;

    }
    }
}
HR_system Employeelist(5000);
void HRsystem_sw()
{
    int ch=-1;
    HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);//add colours
    SetConsoleTextAttribute(h,2);
    while(ch!=0)
    {
        SetConsoleTextAttribute(h,11);
        cout<<"\n"
            <<"==========================================\n"
            <<"|                 HR_System              |\n"
            <<"==========================================\n"
            <<"| [1] Add new member                     |\n"
            <<"| [2] delete member                      |\n"
            <<"| [3] calculate payroll                  |\n"
            <<"| [4] print all                          |\n"
            <<"| [5] add member to department           |\n"
            <<"| [6] Edit member                        |\n"
            <<"| [7] search for a member                |\n"
            <<"| [0] Back to main menu                  |\n"
            <<"==========================================\n"
            <<"Enter your choice : ";
        cin>>ch;
        switch(ch)
    {
    case 1:
           cout<<"****************Add new member****************";
           Employeelist.add_employee();
        break;
    case 2:
            cout<<"****************delete member****************";
            int del_id;
            SetConsoleTextAttribute(h,6);
            cout<<"\nEnter id to delete : ";
            cin>>del_id;
            Employeelist.detUser(del_id);
        break;
    case 3:
            cout<<"****************calc payroll****************\n";
            Employeelist.calcpayroll();
        break;
    case 4:
            Employeelist.show_all();
        break;
    case 5:
        {
            SetConsoleTextAttribute(h,2);
            cout<<"Add member to department";
            int dept_id=-1;
            cout<<"Enter Department id : ";
            cin>>dept_id;

            int dept_idx=-1;
            for(int i=0;i<DM_count;++i)
            {
                if(depart[i].get_id()==dept_id)
                {
                    dept_idx=i;
                    break;
                }
            }
            if(dept_idx==-1)
            {
                cout<<"Not found !!";
                break;
            }else{
            int emp_id=-1;
            cout<<"enter employee id : ";
            cin>>emp_id;

            bool aassin=Employeelist.assign_depart(emp_id,depart+dept_idx);
            if(aassin)
            {
                cout<<"successfully assign";
            }else{
            cout<<"Not found!!";
            }
            }
        break;
        }
    case 6:
        {
            SetConsoleTextAttribute(h,2);
         int edit_id=0;
            SetConsoleTextAttribute(h,6);
            cout<<"\nEnter id to edit :";
            cin>>edit_id;
            Employeelist.editUser(edit_id);
            break;
        }
    case 7:
        {
        string key;
        SetConsoleTextAttribute(h,6);;
        cout<<"Enter employee name : ";
        cin.ignore();
        getline(cin,key);
        Employeelist.findAll(key);
        break;
        }
}
}
}
void Benefits_manage()
{
    //The reason for my failure to complete the request is that I did not fully understand what was required.
    // I should have asked for clarification or further information from you, but unfortunately, I did not.
    //please accept my apologies for any inconvenience caused, and I hope that we can move past this situation.
    HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h,12);
    HealthBenefit health(1000, "Gold");
    DentalBenefit dental(1000, "Silver");

    health.get_details();
    dental.get_details();

    cout<<endl;

    health.display_benefit();
    dental.display_benefit();
}

int main()
{
    loadingBar();

    int ch=-1;
    char another;
    HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);//add colours
    SetConsoleTextAttribute(h,2);
    cout<<"\t\t\t\t      HR Management system\n\n";
    while(ch!=0)
    {
        SetConsoleTextAttribute(h,11);
        cout<<"\n"
            <<"===========================================\n"
            <<"|           HR Management system          |\n"
            <<"===========================================\n"
            <<"| [1] HR system options                   |\n"
            <<"| [2] Department mange                    |\n"
            <<"| [3] Benefits manage                     |\n"
            <<"| [0] Quit the program                    |\n"
            <<"===========================================\n"
            <<"Enter your choice : ";
        cin>>ch;
        switch(ch)
    {
    case 1:
        HRsystem_sw();
        break;
    case 2:
        department_sw();
        break;
    case 3:
        Benefits_manage();
        break;

    }
    }
}
