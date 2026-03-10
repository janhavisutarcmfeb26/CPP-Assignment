#include <iostream>
using namespace std;

class TollBooth {
private:
    int totalVehicles;
    double totalRevenue;

public:
    TollBooth() : totalVehicles(0), totalRevenue(0) {}

    void reset() {
        totalVehicles = 0;
        totalRevenue = 0;
    }

    void vehiclePayingToll(int vehicleType, double tollAmount) {
        totalVehicles++;
        totalRevenue += tollAmount;
    }

    int getTotalVehicles() const {
        return totalVehicles;
    }

    double getTotalRevenue() const {
        return totalRevenue;
    }
};

int main() {
    TollBooth booth;
    int choice;
    const double STANDARD_CAR_TOLL = 100.0;
    const double TRUCK_TOLL = 200.0;
    const double BUS_TOLL = 350.0;

    while (true) {
        cout << "\n=== Toll Booth Menu ===" << endl;
        cout << "1. Add a standard car and collect toll" << endl;
        cout << "2. Add a truck and collect toll" << endl;
        cout << "3. Add a bus and collect toll" << endl;
        cout << "4. Display total vehicles passed" << endl;
        cout << "5. Display total revenue collected" << endl;
        cout << "6. Reset booth statistics" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                booth.vehiclePayingToll(1, STANDARD_CAR_TOLL);
                cout << "Standard car added. Toll collected: Rs. " << STANDARD_CAR_TOLL << endl;
                break;
            case 2:
                booth.vehiclePayingToll(2, TRUCK_TOLL);
                cout << "Truck added. Toll collected: Rs. " << TRUCK_TOLL << endl;
                break;
            case 3:
                booth.vehiclePayingToll(3, BUS_TOLL);
                cout << "Bus added. Toll collected: Rs. " << BUS_TOLL << endl;
                break;
            case 4:
                cout << "Total vehicles passed: " << booth.getTotalVehicles() << endl;
                break;
            case 5:
                cout << "Total revenue collected: Rs. " << booth.getTotalRevenue() << endl;
                break;
            case 6:
                booth.reset();
                cout << "Booth statistics reset." << endl;
                break;
            case 7:
                cout << "Exiting..." << endl;
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
}