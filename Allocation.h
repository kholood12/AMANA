
#ifndef ALLOCATION_H
#define ALLOCATION_H

#include <iostream>
#include <string>
using namespace std;
class Allocation
{
private:
    int allocationID;
    int requestID;
    int productId;
    int allocatedQuantity;

public:
    Allocation();
    Allocation(int id, int reqID, int prodId, int qty);
    void setAllocationID(int id);
    void setRequestID(int reqID);
    void set_productId(int id);
    void setAllocatedQuantity(int qty);
    int getAllocationID() const;
    int getRequestID() const;
    int get_productId() const;
    int getAllocatedQuantity() const;
    void display() const;
};
#endif