#ifndef SHIPMENT_H
#define SHIPMENT_H

#include <iostream>
#include <string>
using namespace std;

class Shipment
{
private:
    int shipmentId;
    int productId;
    int areaId;
    int quantity;
    int allocationId;
    string shipmentDate;
    string status;

public:
    Shipment();

    Shipment(int sId, int pId, int aId,int allocId,int q, string date, string st);
    int getShipmentId() const;
    int getProductId() const;
    int getAreaId() const;
    int getQuantity() const;
    int get_allocationId()const;
    string getShipmentDate() const;
    string getStatus() const;
    void setStatus(string st);
    void markAsShipped();
    void markAsDelivered();
    void displayShipment() const;
};

#endif