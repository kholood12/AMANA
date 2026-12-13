#include "medicalItem.h"
#include <iostream>
using namespace std;
medicalItem::medicalItem():product()
{
    expiryDate = "";
    medicalType = "";
}
medicalItem::medicalItem(int Id, string n, int q, string u, double p, string expDate, string medType)
    : product(Id, n, q, u, p) 
{
    expiryDate = expDate;
    medicalType = medType;
}
string medicalItem::getExpiryDate()const
{
    return expiryDate;
}
string medicalItem::getMedicalType() const
{
    return medicalType;
}
void medicalItem::setExpiryDate(string expDate) 
{
    if(!expDate.empty())
    {
        expiryDate=expDate;
    }
}
void medicalItem::setMedicalType(string type)
{
    if(!type.empty())
    {
        medicalType=type;
    }
}
string medicalItem::getCategory() const
{
    return "Medical";
}
void medicalItem::displayInfo()const
{
    cout<<endl;
    cout<<"֍֍֍֍֍~Medical Item~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout << "Product ID : " << getProductId() << endl;
    cout << "Name : " << getName() << endl;
    cout << "Quantity : " << getQuantity() << endl;
    cout << "Unit : " << getUnit() << endl;
    cout << "Expiry Date : " << expiryDate << endl;
    cout << "Medical Type : " << medicalType << endl;
    cout<<"Category : "<<getCategory()<<endl;
}
