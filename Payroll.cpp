#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Employee {
private:
    string name;
    int id;
    double salary;
    double bonus;

public:
    Employee() : name(""), id(0), salary(0), bonus(0) {}

    void addEmployee() {
        cout << "Enter Employee ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Employee Name: ";
        getline(cin, name);
        cout << "Enter Salary: ";
        cin >> salary;
        calculateBonus();
    }

    void calculateBonus() {
        if (salary > 5000 && salary <= 10000) {
            bonus = salary * 0.15;
        } else {
            bonus = 0;
        }
    }

    void displayEmployee() const {
        cout << fixed << setprecision(2);
        cout << "\n---- Employee Details ----\n";
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: $" << salary << endl;
        cout << "Bonus (15%): $" << bonus << endl;
        cout << "Total: $" << (salary + bonus) << endl;
    }

    void displayMenu() {
        int choice;
        while (true) {
            cout << "\n=== Payroll Management System ===\n";
            cout << "1. Add Employee\n";
            cout << "2. Display Employee\n";
            cout << "3. Exit\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    addEmployee();
                    break;
                case 2:
                    displayEmployee();
                    break;
                case 3:
                    cout << "Exiting...\n";
                    return;
                default:
                    cout << "Invalid choice! Try again.\n";
            }
        }
    }
};

int main() {
    Employee emp;
    emp.displayMenu();
    return 0;
}