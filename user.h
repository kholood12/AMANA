#ifndef USER_H
#define USER_H

#pragma once
#include <string>
using namespace std;

class user
{
public:
    user(int id, string n, string user, string pass);
    virtual ~user();
    int get_userId() const;
    string get_name() const;
    string get_user_name() const;
    bool is_active() const;
    void set_name(string n);
    void set_password(string pass);
    void set_active(bool status);
    bool check_password(string pass) const;
    virtual string get_role_name() const = 0;
    virtual void display_info() const = 0;

private:
    int userId;
    string name;
    string userName;
    string password;
    bool active;
};

#endif