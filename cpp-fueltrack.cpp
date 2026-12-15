#include <iostream>
#include <iomanip>
using namespace std;

// Display the main menu
void showMenu() {
    cout << "==============================\n";
    cout << "          FUEL TRACK\n";
    cout << "==============================\n\n";

    cout << "1. Calculate fuel efficiency\n";
    cout << "2. Calculate fuel consumption\n";
    cout << "3. Calculate required fuel\n";
    cout << "4. Calculate trip cost\n";
    cout << "5. Calculate vehicle range\n";
    cout << "0. Exit\n\n";
}

// Calculate fuel efficiency
double calculateFuelEfficiency(double distance, double liters) {
    return distance / liters;
}

//Caclulate consumption in L/100km 
double calculateFuelConsumption(double distance, double liters) {
	return (liters / distance) * 100;
}   

//Calculate required fuel 
double calculateRequiredFuel(double distance, double fuelEfficiency) {
    return distance / fuelEfficiency;
}

//Caculate trip cost
double calculateTripCost(double distance, double fuelEfficiency, double fuelPrice) {
    return calculateRequiredFuel(distance, fuelEfficiency) * fuelPrice;
}
//Caculate vehicle range
double calculateVehicleRange(double fuelEfficiency, double availableFuel) {
    return fuelEfficiency * availableFuel;
}

// Main function
int main() {

    int option = -1;

    cout << fixed << setprecision(2);

    do {

        showMenu();

        cout << "Select an option: ";

        if (!(cin >> option)) {
            cout << "Invalid input.\n";
            return 1;
        }

        switch (option) {

            // Calculate fuel efficiency
        case 1: {

            double distance;
            double liters;

            cout << "Distance traveled (km): ";

            if (!(cin >> distance)) {
                return 1;
            }

            cout << "Fuel consumed (L): ";

            if (!(cin >> liters)) {
                return 1;
            }

            double result =
                calculateFuelEfficiency(distance, liters);

            cout << "Fuel efficiency: "
                << result << " km/L\n";

            break;
        }

              // Calculate fuel consumption
        case 2: {

            double distance;
            double liters;

            cout << "Distance traveled (km): ";

            if (!(cin >> distance)) {
                return 1;
            }

            cout << "Fuel consumed (L): ";

            if (!(cin >> liters)) {
                return 1;
            }

            double result =
                calculateFuelConsumption(distance, liters);

            cout << "Fuel consumption: "
                << result << " L/100 km\n";

            break;
        }

              // Calculate required fuel
        case 3: {

            double distance;
            double fuelEfficiency;

            cout << "Distance to travel (km): ";

            if (!(cin >> distance)) {
                return 1;
            }

            cout << "Fuel efficiency (km/L): ";

            if (!(cin >> fuelEfficiency)) {
                return 1;
            }

            double result =
                calculateRequiredFuel(distance, fuelEfficiency);

            cout << "Required fuel: "
                << result << " L\n";

            break;
        }

              // Calculate trip cost
        case 4: {

            double distance;
            double fuelEfficiency;
            double fuelPrice;

            cout << "Distance to travel (km): ";

            if (!(cin >> distance)) {
                return 1;
            }

            cout << "Fuel efficiency (km/L): ";

            if (!(cin >> fuelEfficiency)) {
                return 1;
            }

            cout << "Fuel price (MXN/L): ";

            if (!(cin >> fuelPrice)) {
                return 1;
            }

            double result =
                calculateTripCost(distance, fuelEfficiency, fuelPrice);

            cout << "Trip cost: $"
                << result << " MXN\n";

            break;
        }

              // Calculate vehicle range
        case 5: {

            double fuelEfficiency;
            double availableFuel;

            cout << "Fuel efficiency (km/L): ";

            if (!(cin >> fuelEfficiency)) {
                return 1;
            }

            cout << "Available fuel (L): ";

            if (!(cin >> availableFuel)) {
                return 1;
            }

            double result =
                calculateVehicleRange(fuelEfficiency, availableFuel);

            cout << "Vehicle range: "
                << result << " km\n";

            break;
        }

              // Exit the application
        case 0: {

            cout << "Thank you for using FuelTrack!\n";

            break;
        }

              // Handle invalid options
        default: {

            cout << "Invalid option.\n";

            break;
        }

        }

        cout << "\n";

    } while (option != 0);

    return 0;
}