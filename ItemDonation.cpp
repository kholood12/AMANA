#include "ItemDonation.h"
#include <iostream>
using namespace std;
ItemDonation::ItemDonation(int id, int doid, string date, string status, string itemN, int q, string u) : Donation(id, doid, date, status)
{
	itemName = itemN;
	unit = u;
	quantity = (q>=0)?q:0;
}

string ItemDonation::get_ItemName() const
{
	return itemName;
}

string ItemDonation::get_unit() const
{
	return unit;
}

int ItemDonation::get_quantity() const
{
	return quantity;
}

void ItemDonation::set_quantity(int q)
{
	if (q >= 0)
	{
		quantity = q;
	}
}

void ItemDonation::display_donation() const 
{

	cout << endl;
	cout << "#֍֍֍֍֍~Item Donation~֍֍֍֍֍" << endl;
	cout<<endl;
	cout<<"Donation's ID : "<<get_donationId()<<endl;
	cout<<"Donor' ID : "<<get_donorId()<<endl;
	cout<<"Date : "<<get_donationDate()<<endl;
	cout<<"Donation's status : "<<get_status()<<endl;
	cout << "Item's name is : " << itemName << endl;
	cout<<"Quantity : "<<quantity<<endl;
	cout << "Item's Unit is : " << unit << endl;
}

string ItemDonation::get_donationType() const 
{
	return "Item";//this class isresbonsible to items
}
