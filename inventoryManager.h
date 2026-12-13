#ifndef INVENTORYMANAGER_H
#define INVENTORYMANAGER_H

#include "product.h"

class InventoryManager
{
private:
    product *products[100];
    int productCount;

public:
    InventoryManager();
    InventoryManager(const InventoryManager &) = delete;
    InventoryManager &operator=(const InventoryManager &) = delete;
    InventoryManager(InventoryManager &&) = delete;
    InventoryManager &operator=(InventoryManager &&) = delete; // prevent pointers copiyng
    bool add_product(product *p);
    bool remove_product(int id);

    product *find_product(int id) const;
    product *find_product(string name) const;

    bool update_stock(int id, int amount);

    void display_inventory() const;
    int get_productCount() const;

    ~InventoryManager();
};

#endif