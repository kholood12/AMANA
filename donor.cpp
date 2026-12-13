#include "donor.h"
int Donor::donorCount = 0;

int Donor::get_DonorId() const
{
	return donorId;
}

int Donor::get_donorcount()
{
	return donorCount;
}

string Donor::get_name() const
{
	return name;
}

string Donor::get_phone() const
{
	return phone;
}

string Donor::get_email() const
{
	return email;
}

string Donor::get_address() const
{
	return address;
}

void Donor::set_name(string n)
{
	if (!n.empty())
	{
		name = n;
	}
}

void Donor::set_phone(string ph)
{
	phone = ph;
}

void Donor::set_email(string e)
{
	email = e;
}

void Donor::set_address(string ad)
{
	address = ad;
}

Donor::~Donor()
{
	donorCount--;
}

Donor::Donor()
{
	donorId = 0;
	name = "";
	phone = "";
	address = "";
	email = "";

	donorCount++;
}

Donor::Donor(int d, string n, string ph, string e, string ad)
{

	donorId = (d>0)?d:0;
	name = n;
	phone = ph;
	email = e;
	address = ad;
	donorCount++;
}
void Donor::display_Info() const
{
	cout << endl;
	cout << "֍֍֍֍֍~Donor Information~֍֍֍֍֍" << endl;
	cout << endl;
	cout << "Donor's name is : " << name << "\nDonor's ID is : " << donorId << endl;
	cout << "Donor's phone is : " << phone << "\nDonor's Email is : " << email << endl;
	cout << "donor's address is : " << address << endl;
}