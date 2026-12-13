#include "admin.h"
#include<iostream>
using namespace std;

admin::admin(int id,string n,string uname,string pass):user(id,n,uname,pass)
{
  
}

string admin::get_role_name() const
{
    return "Admin";
}

void admin::display_info() const
{
    cout<<endl;
    cout<<"֍֍֍֍֍~Admin Information~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout<<"ID : "<<get_userId()<<endl;
    cout<<"Name : "<<get_name()<<endl;
    cout<<"Username : "<<get_user_name()<<endl;
    cout<<"Role : "<<get_role_name()<<endl;
    cout<<"Status : "<<(is_active()?"Active":"Inactive")<<endl;
}

bool admin::can_manage_user() const
{
    return true;
}
