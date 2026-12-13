#ifndef STAFF_H
#define STAFF_H
#include "user.h"
#include "staffRole.h"
#pragma once

class staff : public user
{
public:
    staff(int id,string n,string uname,string pass,staffRole role);
   staffRole getStaffRole()const;
   void set_staff_role(staffRole role);
   string get_role_name()const override;
   void display_info() const override;

private:
 staffRole staffrole;


};

#endif