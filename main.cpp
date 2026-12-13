//libraries
#include <iostream>
#include <limits>
#include <string>

#include "user.h"
#include "admin.h"
#include "staff.h"
#include "staffRole.h"
#include "donor.h"
#include "donation.h"
#include "ItemDonation.h"
#include "product.h"
#include "foodItem.h"
#include "medicalItem.h"
#include "inventoryManager.h"
#include "AffectedArea.h"
#include "AidRequest.h"
#include "Allocation.h"
#include "shipment.h"
#include "report.h"

using namespace std;

namespace //Anonymous Namespace
{

    void clearInputBuffer()
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    void runSystemDemo()
    {
        cout << "▓========================================▓\n";
        cout << "▓      AMANA RELIEF SYSTEM - DEMO RUN    ▓\n";
        cout << "▓========================================▓\n";

        admin sysAdmin(1, "Kholood", "khokha_admin", "admin123");
        staff warehouseStaff(2, "Rahma aysser", "rahma_wh", "wh123", staffRole::wareHouseManager);
        staff reliefStaff(3, "Nora Mahmoud", "Nora_rc", "rc123", staffRole::reliefCoordinator);
        staff deliverystaff(4,"Ganna Helmy","ganna_dev","dv255",staffRole::deliveryOfficer);
        staff donationstaff(5,"Roqaia yossef","roka_do","dof123",staffRole::donationOfficer);

        user *users[5] = {&sysAdmin, &warehouseStaff, &reliefStaff,&deliverystaff,&donationstaff};
        for (int i = 0; i < 5; i++)
        {
            users[i]->display_info();
            cout << "Password check (wrong): " << (users[i]->check_password("0000") ? "Valid" : "Invalid") << endl;
        }
        
        Donor donor1(101, "Mohammed khaled", "01033503992", "mohamed@example.com", "Nasr City, Cairo");//object from donor class
        donor1.display_Info();

        ItemDonation donation1(501, donor1.get_DonorId(), "2026-12-13", "Received", "Rice Bags", 50, "kg");
        donation1.display_donation();
        cout << "Active Donations Count: " << Donation::get_donationcount() << endl;//static member

        InventoryManager inventory;
        foodItem rice(10, "Basmati Rice", 120, "kg", 45.0, "2027-08-01");
        medicalItem bandages(20, "Sterile Gauze", 80, "pack", 30.0, "2028-05-15", "First Aid");

        inventory.add_product(&rice);
        inventory.add_product(&bandages);
        inventory.display_inventory();

        AffectedArea area1(301, "Gaza", "Palastine", "High", 65);
        area1.display();

        AidRequest req1(701, area1.get_areaId(), rice.getProductId(), 40, "Pending");
        req1.display();

        if (inventory.update_stock(rice.getProductId(), -req1.getQuantity()))
        {
            req1.setStatus("Approved");
            Allocation alloc1(901, req1.getRequestID(), rice.getProductId(), req1.getQuantity());
            alloc1.display();

            Shipment ship1(1101, rice.getProductId(), area1.get_areaId(), alloc1.getAllocationID(),
                           alloc1.getAllocatedQuantity(), "2026-12-13", "Pending");
            ship1.markAsShipped();
            ship1.displayShipment();
            ship1.markAsDelivered();
            cout << "Updated Shipment Status: " << ship1.getStatus() << endl;
        }
        cout << "\n֍֍֍ Inventory After Allocation ֍֍֍\n";
        inventory.display_inventory();

        Report dailyReport(1, "Daily Operations Summary",
                           "Allocated 40 kg of Basmati Rice to Gaza.", "2026-12-13");
        printReportSummary(dailyReport);
        dailyReport.displayReport();
    }

    void runInteractiveMenu()
    {
        InventoryManager inventory;
        foodItem defaultFood(1, "Canned Beans", 100, "can", 25.0, "2027-10-01");
        medicalItem defaultMed(2, "Antiseptic Solution", 50, "bottle", 40.0, "2028-01-20", "Disinfectant");
        inventory.add_product(&defaultFood);
        inventory.add_product(&defaultMed);

        int choice = -1;
        do
        {
            cout << "\n========================================\n";
            cout << "        AMANA INTERACTIVE MENU          \n";
            cout << "========================================\n";
            cout << "1. Display Inventory\n";
            cout << "2. Add Food Item\n";
            cout << "3. Update Product Stock\n";
            cout << "4. Create Aid Request & Shipment\n";
            cout << "0. Exit\n";
            cout << "Choice: ";

            if (!(cin >> choice))
            {
                clearInputBuffer();
                cout << "Please enter a valid number.\n";
                continue;
            }
            clearInputBuffer();

            if (choice == 1)
            {
                inventory.display_inventory();
            }
            else if (choice == 2)
            {
                int id, qty;
                double price;
                string name, unit, exp;

                cout << "Product ID: ";
                cin >> id;
                clearInputBuffer();
                cout << "Name: ";
                getline(cin, name);
                cout << "Quantity: ";
                cin >> qty;
                clearInputBuffer();
                cout << "Unit: ";
                getline(cin, unit);
                cout << "Price: ";
                cin >> price;
                clearInputBuffer();
                cout << "Expiry Date (YYYY-MM-DD): ";
                getline(cin, exp);

                foodItem *item = new foodItem(id, name, qty, unit, price, exp);
                if (!inventory.add_product(item))
                {
                    cout << "Could not add product (duplicate ID/pointer or full inventory).\n";
                    delete item;
                }
                else
                {
                    cout << "Food item added successfully.\n";
                }
            }
            else if (choice == 3)
            {
                int id, delta;
                cout << "Product ID: ";
                cin >> id;
                cout << "Quantity change (+ to add, - to deduct): ";
                cin >> delta;
                clearInputBuffer();

                if (inventory.update_stock(id, delta))
                {
                    cout << "Stock updated successfully.\n";
                }
                else
                {
                    cout << "Failed to update stock (check ID or available quantity).\n";
                }
            }
            else if (choice == 4)
            {
                int reqId, areaId, prodId, qty;
                string date;
                cout << "Request ID: ";
                cin >> reqId;
                cout << "Area ID: ";
                cin >> areaId;
                cout << "Product ID: ";
                cin >> prodId;
                cout << "Requested Quantity: ";
                cin >> qty;
                clearInputBuffer();
                cout << "Shipment Date (YYYY-MM-DD): ";
                getline(cin, date);

                AidRequest req(reqId, areaId, prodId, qty, "Pending");
                if (inventory.update_stock(prodId, -qty))
                {
                    req.setStatus("Approved");
                    Allocation alloc(reqId * 10, req.getRequestID(), prodId, qty);
                    Shipment ship(reqId * 100, prodId, areaId, alloc.getAllocationID(), qty, date, "Shipped");
                    req.display();
                    alloc.display();
                    ship.displayShipment();
                }
                else
                {
                    req.setStatus("Rejected - Insufficient Stock");
                    req.display();
                }
            }
        } while (choice != 0);
    }

} // namespace

int main()
{
    runSystemDemo();

    char openMenu = 'n';
    cout << "\nOpen interactive menu? (y/n): ";
    cin >> openMenu;
    clearInputBuffer();

    if (openMenu == 'y' || openMenu == 'Y')
    {
        runInteractiveMenu();
    }
    return 0;
}