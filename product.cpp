#include "product.h"
#include <iostream>
using namespace std;

product::product()
{
    productId = 0;
    name = " ";
    quantity = 0;
    unit = " ";
    price = 0.0;
}
product::product(int Id, string n, int q, string u, double p)
{
    productId = (Id>0)?Id:0;
    name = n;
    quantity = (q >= 0) ? q : 0;
    unit = u;
    price = (p >= 0) ? p : 0.0;
}
product::~product()
{
}
int product::getProductId()const
{
    return productId;
}
string product::getName()const
{
    return name;
}
int product::getQuantity()const
{
    return quantity;
}
string product::getUnit()const
{
    return unit;
}
double product::getPrice()const
{
    return price;
}
void product::setName(string n)
{
    if(!n.empty())
    {
        name=n;
    }
}
void product::setQuantity(int q)//change quantity
{
    if (q >= 0)
    {
        quantity = q;
    }
}

void product::setPrice(double p)
{
    if(p>=0)
    {
        price=p;
    }
}

void product::updateQuantity(int amount)//can add negative or positive numbers to the quantity
{
    if (quantity + amount >= 0)
    {
        quantity += amount;
    }
}




