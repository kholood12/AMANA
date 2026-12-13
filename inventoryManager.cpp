#include "inventoryManager.h"

InventoryManager::InventoryManager()
{
    productCount = 0;

    for (int i = 0; i < 100; i++)
    {
        products[i] = nullptr;
    }
}

bool InventoryManager::add_product(product *p)
{
    if (p == nullptr || productCount >= 100)
    {
        return false;
    }
    for (int i = 0; i < productCount; i++)//prevent adding the same pointer
    {
        if (products[i] == p || products[i]->getProductId() == p->getProductId())
        {
            return false;
        }
    }

    products[productCount] = p;
    productCount++;

    return true;
}

bool InventoryManager::remove_product(int id)
{
    for (int i = 0; i < productCount; i++)
    {
        if (products[i]->getProductId() == id)
        {
            for (int j = i; j < productCount - 1; j++)
            {
                products[j] = products[j + 1];
            }

            products[productCount - 1] = nullptr;
            productCount--;

            return true;
        }
    }

    return false;
}

product *InventoryManager::find_product(int id) const
{
    for (int i = 0; i < productCount; i++)
    {
        if (products[i]->getProductId() == id)
        {
            return products[i];
        }
    }

    return nullptr;
}

product *InventoryManager::find_product(string name) const
{
    for (int i = 0; i < productCount; i++)
    {
        if (products[i]->getName() == name)
        {
            return products[i];
        }
    }

    return nullptr;
}

bool InventoryManager::update_stock(int id, int amount)
{
    product *p = find_product(id);

    if (p == nullptr)
    {
        return false;
    }

    if (p->getQuantity() + amount < 0)
    {
        return false;
    }

    p->updateQuantity(amount);
    return true;
}

void InventoryManager::display_inventory() const
{
    cout << "\n===== AMANA INVENTORY =====\n";

    if (productCount == 0)
    {
        cout << "Inventory is empty.\n";
        return;
    }

    for (int i = 0; i < productCount; i++)
    {
        products[i]->displayInfo();
    }
}

int InventoryManager::get_productCount() const
{
    return productCount;
}

InventoryManager::~InventoryManager()
{
    //non-owing pointers:products are not deleted here.
}