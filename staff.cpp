#include "staff.h"
#include <iostream>
using namespace std;

staff::staff(int id, string n, string uname, string pass, staffRole role) : user(id, n, uname, pass)
{
    staffrole = role;
}

staffRole staff::getStaffRole() const
{
    return staffrole;
}

void staff::set_staff_role(staffRole role)
{
    staffrole = role;
}

string staff::get_role_name() const
{
    switch (staffrole)
    {
    case staffRole::donationOfficer:
        return "Donation Officer";
        break;
    case staffRole::wareHouseManager:
        return "Warehouse Manager";

        break;
    case staffRole::reliefCoordinator:
        return "Relief Coordinator";
        break;
    case staffRole::deliveryOfficer:
        return "Delivery Officer";
        break;

    default:
        return "Unknown";
    }
}

void staff::display_info() const
{
    cout<<endl;
    cout<<"֍֍֍֍֍~Staff Information~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout<<"ID : "<<get_userId()<<endl;
    cout<<"Name : "<<get_name()<<endl;
    cout<<"Username : "<<get_user_name()<<endl;
    cout<<"Role : "<<get_role_name()<<endl;
    cout<<"Status : "<<(is_active()?"Active":"Inactive")<<endl;
}
