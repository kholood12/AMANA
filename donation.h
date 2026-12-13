#ifndef DONATION_H
#define DONATION_H
#include <string>
using namespace std;
class Donation
{
private:
	int donationId;
	int donorId;
	static int donationcount;
	string donationDate;
	string status;

public:
	Donation(const Donation &) = delete;
    Donation&operator=(const Donation&)=delete;
	Donation(int id, int doid, string d, string s);
	virtual ~Donation();
	int get_donationId() const;
	int get_donorId() const;
	static int get_donationcount();
	string get_donationDate() const;
	string get_status() const;
	void set_status(string s);
	virtual void display_donation() const = 0;
	virtual string get_donationType() const = 0;
};
#endif
