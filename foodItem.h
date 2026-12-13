#ifndef FOODITEM_H
#define FOODITEM_H
#include "product.h"
#include <string>
using namespace std;

class foodItem :public product {
private:
    string expiryDate;
public:
    foodItem();
    foodItem(int Id, string n, int q, string u, double p, string expDate);

    string getExpiryDate()const;
    void setExpiryDate(string expDate);

    string getCategory()const override;
    void displayInfo()const override;

};

#endif 
