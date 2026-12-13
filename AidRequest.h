
#ifndef AIDREQUEST_H
#define AIDREQUEST_H
#include <iostream>
#include <string>
using namespace std;
class AidRequest
{
private:
    int requestID;
    int areaId;
    int productId;

    int quantity;
    string status;

public:
    AidRequest();
    AidRequest(int id, int areaid, int prodid, int qty, string stat);
    void setRequestID(int id);
    void set_areaId(int id);
    void set_productId(int id);
    void setQuantity(int qty);
    void setStatus(string stat);
    int getRequestID() const;
    int get_areaId()const;
    int get_productId()const;
    int getQuantity() const;
    string getStatus() const;
    void display() const;
};
#endif