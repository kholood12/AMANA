#ifndef MEDICALITEM_H
#define MEDICALITEM_H
#include "product.h"
#include <string>
using namespace std;

class medicalItem:public product
 {
private:
    string expiryDate;
    string medicalType;

public:
    medicalItem();
    medicalItem(int Id, string n, int q, string u, double p, string expDate, string medType);

    string getExpiryDate()const;
    string getMedicalType()const;
    void setExpiryDate(string expDate);
    void setMedicalType(string type);


    string getCategory()const override;
    void displayInfo()const override;    
};
#endif 