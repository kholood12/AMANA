#include "user.h"

user::user(int id, string n, string user, string pass)
{
  userId=id;
  name=n;
  userName=user;
  password=pass;
  active=true;
}

user::~user()
{

}

int user::get_userId() const
{
    return userId;
}

string user::get_name() const
{
    return name;
}

string user::get_user_name() const
{
    return userName;
}

bool user::is_active() const
{
    return active;
}

void user::set_name(string n)
{
    if(!n.empty())
    {
        name=n;
    }
}

void user::set_password(string pass)
{
    if(!pass.empty())
    {
        password=pass;
    }

}

void user::set_active(bool status)
{
    active=status;
}

bool user::check_password(string pass) const
{
    return password==pass;
}
