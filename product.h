#ifndef PRODUCT_H
#define PRODUCT_H
#include <string>
#include <iostream>
using namespace std;

class product
{
private:
    int productId;
    string name;
    int quantity;
    string unit;
    double price;
    

public:
    product();
    product(int Id, string n, int q, string u, double p);
    virtual ~product();
    // getter
    int getProductId() const;
    string getName() const;
    int getQuantity() const;
    double getPrice() const;
    string getUnit() const;
    // setters
    void setName(string n);
    void setQuantity(int q);
    void setPrice(double p);
    void updateQuantity(int amount);

    virtual string getCategory()const=0;
    virtual void displayInfo()const=0;
    
};

#endif
