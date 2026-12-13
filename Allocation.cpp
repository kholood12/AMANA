
#include "Allocation.h"
Allocation::Allocation()
{
    allocationID = 0;
    requestID = 0;
    productId=0;
    allocatedQuantity = 0;
}
Allocation::Allocation(int id, int reqID, int prodId, int qty)
{
    allocationID = (id>0)?id:0;
    requestID = (reqID>0)?reqID:0;
    productId=(prodId>0)?prodId:0;
    allocatedQuantity = (qty>=0)?qty:0;
}
void Allocation::setAllocationID(int id)
{
    if(id>0)
    allocationID = id;
}
void Allocation::setRequestID(int reqID)
{
    if(reqID>0)
    requestID = reqID;
}
void Allocation::set_productId(int id)
{
    if(id>0)
    productId=id;
}
void Allocation::setAllocatedQuantity(int qty)
{
    if (qty >= 0)
    {
        allocatedQuantity = qty;
    }
}
int Allocation::getAllocationID() const
{
    return allocationID;
}
int Allocation::getRequestID() const
{
    return requestID;
}
int Allocation::get_productId() const
{
    
    return productId;
}
int Allocation::getAllocatedQuantity() const
{
    return allocatedQuantity;
}
void Allocation::display() const
{
    cout<<endl;
    cout<<"֍֍֍֍֍~Aid Allocation~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout << "Allocation ID : " << getAllocationID() << endl;
    cout << "Request ID : " << getRequestID() << endl;
    cout << "Product ID : " << get_productId() << endl;
    cout << "Allocated Quantity : " << getAllocatedQuantity() << endl;
}