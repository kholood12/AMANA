#include "donation.h"
#include <iostream>
using namespace std;
int Donation::donationcount = 0;
Donation::Donation(int id, int doid, string d, string s)
{
	donationcount++;

	donationId =(id>0)?id:0 ;
	donorId = (doid>0)?doid:0;
	donationDate = d;
	status = s.empty()?"Pending":s;
}

Donation::~Donation()
{
	donationcount--;
}

int Donation::get_donationId() const
{
	return donationId;
}

int Donation::get_donorId() const
{
	return donorId;
}

int Donation::get_donationcount()
{
	return donationcount;
}

string Donation::get_donationDate() const
{
	return donationDate;
}

string Donation::get_status() const
{
	return status;
}

void Donation::set_status(string s)
{
	if (!s.empty())
	{
		status = s;
	}
}




