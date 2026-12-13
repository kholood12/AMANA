#include "shipment.h"

Shipment::Shipment()
{
    shipmentId = 0;
    productId = 0;
    areaId = 0;
    quantity = 0;
    allocationId=0;
    shipmentDate = "";
    status = "Pending";
}

Shipment::Shipment(int sId, int pId, int aId,int allocId,int q, string date, string st)
{
    shipmentId = (sId>0)?sId:0;
    productId = (pId>0)?pId:0;
    areaId = (aId>0)?aId:0;
    quantity = (q >= 0) ? q : 0;
    allocationId=(allocId>0)?allocId:0;
    shipmentDate = date;
    status = st.empty()?"Pending":st;
}

int Shipment::getShipmentId() const
{
    return shipmentId;
}

int Shipment::getProductId() const
{
    return productId;
}

int Shipment::getAreaId() const
{
    return areaId;
}

int Shipment::getQuantity() const
{
    return quantity;
}

int Shipment::get_allocationId() const
{
    return allocationId;
}

string Shipment::getShipmentDate() const
{
    return shipmentDate;
}

string Shipment::getStatus() const
{
    return status;
}

void Shipment::setStatus(string st)
{
    if (!st.empty())
    {
        status = st;
    }
}

void Shipment::markAsShipped()
{
    status = "Shipped";
}

void Shipment::markAsDelivered()
{
    status = "Delivered";
}

void Shipment::displayShipment() const
{
    cout << endl;
    cout << "֍֍֍֍֍~Shipment Information~֍֍֍֍֍" << endl;
    cout<<endl;
    cout << "Shipment ID : " << shipmentId << endl;
    cout << "Product ID : " << productId << endl;
    cout << "Area ID : " << areaId << endl;
    cout<<"Allocation ID : "<<allocationId<<endl;
    cout << "Quantity : " << quantity << endl;
    cout << "Shipment Date : " << shipmentDate << endl;
    cout << "Status : " << status << endl;
}