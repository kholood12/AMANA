#ifndef DONOR_H
#define DONOR_H

#include <iostream>
using namespace std;
class Donor
{
private:
	int donorId;
	static int donorCount;
	string name;
	string phone;
	string email;
	string address;

public:
    Donor(const Donor&)=delete;
	Donor&operator=(const Donor&)=delete;
	Donor();
	Donor(int d, string n, string ph, string e, string ad);
	int get_DonorId() const;
	static int get_donorcount();
	string get_name() const;
	string get_phone() const;
	string get_email() const;
	string get_address() const;
	void set_name(string n);
	void set_phone(string ph);
	void set_email(string e);
	void set_address(string ad);
	void display_Info() const;
	~Donor();
};
#endif
