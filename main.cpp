#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class BankAccount {
private:
    int accountNumber;
    string name;
    float balance;

public:
    void createAccount() {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cin.ignore();
        cout << "Enter Customer Name: ";
        getline(cin, name);

        cout << "Enter Initial Balance: ";
        cin >> balance;

        saveToFile();

        cout << "\nAccount Created Successfully!\n";
    }

    void deposit() {
        float amount;

        cout << "Enter Deposit Amount: ";
        cin >> amount;

        balance += amount;

        cout << "Amount Deposited Successfully!\n";
        cout << "Updated Balance: " << balance << endl;
    }

    void withdraw() {
        float amount;

        cout << "Enter Withdrawal Amount: ";
        cin >> amount;

        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;
            cout << "Withdrawal Successful!\n";
            cout << "Remaining Balance: " << balance << endl;
        }
    }

    void displayBalance() {
        cout << "\nCurrent Balance: " << balance << endl;
    }

    void saveToFile() {
        ofstream file("customers.txt", ios::app);

        file << accountNumber << " "
             << name << " "
             << balance << endl;

        file.close();
    }
};

int main() {

    BankAccount customer;

    int choice;

    do {
        cout << "\n===== BANK MANAGEMENT SYSTEM =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Balance Check\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                customer.createAccount();
                break;

            case 2:
                customer.deposit();
                break;

            case 3:
                customer.withdraw();
                break;

            case 4:
                customer.displayBalance();
                break;

            case 5:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 5);

    return 0;
}