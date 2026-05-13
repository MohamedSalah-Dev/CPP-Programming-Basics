#include <iostream>
#include <string>

using namespace std;

struct Product {
    string name;
    double price;
};

class CashierSystem {
private:
    Product* items; 
    int itemCount;

public:
    CashierSystem() {
        items = nullptr;
        itemCount = 0;
    }

    ~CashierSystem() {
        delete[] items;
    }

    void addItems() {
        cout << "Enter the number of items: ";
        cin >> itemCount;

        items = new Product[itemCount];

        for (int i = 0; i < itemCount; i++) {
            cout << "Enter the name of item " << (i + 1) << ": ";
            cin >> items[i].name;
            cout << "Enter the price of item " << (i + 1) << ": ";
            cin >> items[i].price;
        }
    }

    void processPayment() {
        if (itemCount == 0) {
            cout << "No items added yet!\n";
            return;
        }

        double total = 0;
        cout << "\n--- Invoice Details ---\n";
        for (int i = 0; i < itemCount; i++) {
            cout << items[i].name << " : $" << items[i].price << endl;
            total += items[i].price;
        }

        cout << "-----------------------\n";
        cout << "Total amount to pay: $" << total << endl;

        double paid;
        do {
            cout << "Enter amount paid: ";
            cin >> paid;
            if (paid < total) {
                cout << "Insufficient amount! You still owe: $" << (total - paid) << endl;
            }
        } while (paid < total);

        cout << "Payment successful! Your change: $" << (paid - total) << endl;
    }

    void start() {
        int choice;
        do {
            cout << "\n1. Add Items\n2. Payment\n3. Exit\nChoice: ";
            cin >> choice;

            if (choice == 1) addItems();
            else if (choice == 2) processPayment();
            
        } while (choice != 3);
    }
};

int main() {
    cout << "Welcome to the Cashier System!\n";
    CashierSystem myStore;
    myStore.start();
    cout << "Thank you for visiting!\n";
    return 0;
}