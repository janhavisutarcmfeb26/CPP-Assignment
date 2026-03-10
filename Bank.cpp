#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    // Constructor
    BankAccount(int accNum, string name, double bal) 
        : accountNumber(accNum), accountHolderName(name), balance(bal) {}

    // Getter Methods
    int getAccountNumber() const {
        return accountNumber;
    }

    string getAccountHolderName() const {
        return accountHolderName;
    }

    double getBalance() const {
        return balance;
    }

    // Setter Methods
    void setAccountNumber(int accNum) {
        accountNumber = accNum;
    }

    void setAccountHolderName(string name) {
        accountHolderName = name;
    }

    // Deposit Method
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Successfully deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw Method
    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        } else if (amount > balance) {
            cout << "Insufficient balance! Current balance: $" << balance << endl;
        } else {
            balance -= amount;
            cout << "Successfully withdrawn: $" << amount << endl;
        }
    }

    // Display Account Details
    void displayAccountDetails() const {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Current Balance: $" << balance << endl;
        cout << "------------------------\n" << endl;
    }
};

int main() {
    int accNum;
    string name;
    double initialBalance;

    cout << "=== Bank Account System ===" << endl;
    cout << "Enter Account Number: ";
    cin >> accNum;
    cin.ignore();
    cout << "Enter Account Holder Name: ";
    getline(cin, name);
    cout << "Enter Initial Balance: $";
    cin >> initialBalance;

    BankAccount account(accNum, name, initialBalance);

    int choice;
    double amount;

    while (true) {
        cout << "\n--- Menu ---" << endl;
        cout << "1. Deposit Money" << endl;
        cout << "2. Withdraw Money" << endl;
        cout << "3. Display Account Details" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount to deposit: $";
                cin >> amount;
                account.deposit(amount);
                break;
            case 2:
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                account.withdraw(amount);
                break;
            case 3:
                account.displayAccountDetails();
                break;
            case 4:
                cout << "Thank you for using Bank Account System. Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
}