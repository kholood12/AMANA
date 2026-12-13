#ifndef ADMIN_H
#define ADMIN_H

#pragma once
#include "user.h"

class admin final : public user 
{
public:
    admin(int id,string n,string uname,string pass);
    string get_role_name()const override;
    void display_info()const override;
    bool can_manage_user()const;



};

#endif