#include <iostream>
#include <string>
using namespace std;

class StationaryShop
{
private:
    string items[5];
    double price[5];

public:
    void setItems() {
        cout << "Enter five items you want to add:\n";
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". ";
            cin >> items[i];
        }
    }

    void setPrices() {
        cout << "Enter prices of items:\n";
        for (int i = 0; i < 5; i++) {
            cout << items[i] << " price = ";
            cin >> price[i];
        }
    }

    void viewItems() {
        cout << "Items:\n";
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << items[i] << endl;
        }
    }

    void editItemPrices() {
        int itemNo;
        cout << "Enter the item number to edit price: ";
        cin >> itemNo;

        if (itemNo < 1 || itemNo > 5) {
            cout << "Invalid Item Number!\n";
            return;
        }

        cout << "Enter new price: ";
        cin >> price[itemNo - 1];
        cout << "Price updated successfully!\n";
    }

    void viewItemsWithPrice() {
        cout << "ITEM\t\tPRICE\n";
        for (int i = 0; i < 5; i++) {
            cout << items[i] << "\t\t" << price[i] << endl;
        }
    }

    void generateReceipt() {
        int choice, quantity;
        double totalBill = 0;

        cout << "\n----- RECEIPT -----\n";

        while (true) {
            cout << "Enter item number (1-5) or 0 to finish: ";
            cin >> choice;

            if (choice == 0)
                break;

            if (choice < 1 || choice > 5) {
                cout << "Invalid item number!\n";
                continue;
            }

            cout << "Enter quantity: ";
            cin >> quantity;

            double itemTotal = price[choice - 1] * quantity;
            totalBill += itemTotal;

            cout << items[choice - 1]
                 << " x " << quantity
                 << " = " << itemTotal << endl;
        }

        cout << "-------------------\n";
        cout << "Total Amount: " << totalBill << endl;
        cout << "Thank you for shopping!\n";
    }
};

int main() {
    StationaryShop shop;
    int choice;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Add Items\n";
        cout << "2. Add Prices\n";
        cout << "3. View Items\n";
        cout << "4. Edit Price\n";
        cout << "5. View Items with Prices\n";
        cout << "6. Generate Receipt\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            shop.setItems();
            break;

        case 2:
            shop.setPrices();
            break;

        case 3:
            shop.viewItems();
            break;

        case 4:
            shop.editItemPrices();
            break;

        case 5:
            shop.viewItemsWithPrice();
            break;

        case 6:
            shop.generateReceipt();
            break;

        case 7:
            cout << "Program Ended.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}
