
#include "AidRequest.h"
AidRequest::AidRequest()
{
    requestID = 0;
    areaId=0;
    productId=0;
    quantity = 0;
    status = "Pending";
}
AidRequest::AidRequest(int id, int areaid, int prodid, int qty, string stat)
{
    requestID = (id>0)?id:0;
    areaId=(areaid>0)?areaid:0;
    productId=(prodid>0)?prodid:0;
    quantity = (qty>=0)?qty:0;
    status = stat;
}
void AidRequest::setRequestID(int id)
{
    if(id>0)
    requestID = id;
}

void AidRequest::set_areaId(int id)
{
    if(id>0)
    areaId=id;
}

void AidRequest::set_productId(int id)
{
    if(id>0)
    productId=id;
}

void AidRequest::setQuantity(int qty)
{
    if(qty>=0)
    {
     quantity = qty;
    }
    
}
void AidRequest::setStatus(string stat)
{
    status = stat;
}
int AidRequest::getRequestID()const
{
    return requestID;
}

int AidRequest::get_areaId() const
{
    return areaId;
}

int AidRequest::get_productId() const
{
    return productId;
}

int AidRequest::getQuantity()const
{
    return quantity;
}
string AidRequest::getStatus()const
{
    return status;
}
void AidRequest::display()const
{
    cout<<endl;
    cout<<"֍֍֍֍֍~Aid Requist~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout << "Request ID : " << requestID << endl;
    cout << "Area ID : " << get_areaId() << endl;
    cout << "Item ID: " << get_productId() << endl;
    cout << "Quantity : " << getQuantity() << endl;
    cout << "Status : " << getStatus() << endl;
}