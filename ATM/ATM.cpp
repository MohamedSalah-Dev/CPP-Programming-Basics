#include <iostream>
using namespace std;

class ATM {
private:
    
    double balance;
    int passWord;

public:
    
    ATM(double initialBalance, int pin) {
        balance = initialBalance;
        passWord = pin;
    }

    void showMenu() {
        cout << "\n--- Hello, you are now in The ATM ---\n";
        cout << "1- Check Balance\n";
        cout << "2- Withdraw\n";
        cout << "3- Deposit\n";
        cout << "4- Exit\n";
    }

    bool authenticate() {
        int enteredPin;
        cout << "Enter your password: ";
        cin >> enteredPin;
        return (enteredPin == passWord);
    }

    void start() {
        if (!authenticate()) {
            cout << "Incorrect password. Access denied.\n";
            return;
        }

        int choice = 0;
        do {
            showMenu();
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    cout << "Your balance is: $" << balance << endl;
                    break;
                case 2:
                    handleWithdraw();
                    break;
                case 3:
                    handleDeposit();
                    break;
                case 4:
                    cout << "Thank you for using our ATM service.\n";
                    break;
                default:
                    cout << "Invalid choice, please try again.\n";
            }
        } while (choice != 4);
    }

private:
    
    void handleWithdraw() {
        double amount;
        cout << "Current balance: $" << balance << "\nEnter amount to withdraw: ";
        cin >> amount;
        if (amount > balance) {
            cout << "Sorry, your balance is not enough.\n";
        } else {
            balance -= amount;
            cout << "Withdrawal successful. New balance: $" << balance << endl;
        }
    }

    void handleDeposit() {
        double amount;
        cout << "Enter deposit amount: ";
        cin >> amount;
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful. New balance: $" << balance << endl;
        } else {
            cout << "Invalid amount.\n";
        }
    }
};

int main() {
    
    ATM myAtm(1000.0, 1234);
    myAtm.start();

    return 0;
}