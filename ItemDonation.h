#ifndef ITEMDONATION_H
#define ITEMDONATION_H
#include "donation.h"
#include<iostream>
using namespace std;

class ItemDonation :public Donation
{
private:
	string itemName;
	string unit;
	int quantity;
public:
	ItemDonation(int id, int doid, string date, string status, string itemN, int q,string u);
	string get_ItemName()const;
	string get_unit()const;
	int get_quantity()const;
	void set_quantity(int q);
	void display_donation()const override;
    string get_donationType()const override;
};
#endif
