#include "foodItem.h"
#include <iostream>
using namespace std;

foodItem::foodItem() : product()
{
    expiryDate = "";
}

foodItem::foodItem(int Id, string n, int q, string u, double p, string expDate) : product(Id, n, q, u, p)
{
    expiryDate = expDate;
}
string foodItem::getExpiryDate()const
{
    return expiryDate;
}
void foodItem::setExpiryDate(string expDate)
{
    expiryDate = expDate;
}
string foodItem::getCategory()const
{
    return "Food";
}
void foodItem::displayInfo()const
{
    cout<<endl;
    cout<<"֍֍֍֍֍~Food Item~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout << "Product ID : " << getProductId() << endl;
    cout << "Name : " << getName() << endl;
    cout << "Quantity : " << getQuantity() << endl;
    cout << "Unit : " << getUnit() << endl;
    cout << "Expiry Date : " << expiryDate << endl;
    cout<<"Category : "<<getCategory()<<endl;
}
