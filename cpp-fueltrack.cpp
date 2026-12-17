#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
#include <cmath>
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

// Read and validate numeric input
bool readNumber(const string& message,
    double& value,
    bool allowZero) {

    string line;

    while (true) {

        cout << message;

        if (!getline(cin, line)) {
            return false;
        }

        istringstream input(line);

        double number;
        char extra;

        if ((input >> number) &&
            !(input >> extra) &&
            isfinite(number) &&
            (allowZero ? number >= 0 : number > 0)) {

            value = number;

            return true;
        }

        cout << "Invalid input. Please try again.\n";
    }
}
// Read and validate menu selection
bool readOption(int& option) {

    string line;

    while (true) {

        cout << "Select an option: ";

        if (!getline(cin, line)) {
            return false;
        }

        istringstream input(line);

        int number;
        char extra;

        if ((input >> number) &&
            !(input >> extra) &&
            number >= 0 &&
            number <= 5) {

            option = number;

            return true;
        }

        cout << "Invalid option. Select from 0 to 5.\n";
    }
}
// Main function
int main() {

    int option = -1;

    cout << fixed << setprecision(2);

    do {

        showMenu();

        cout << "Select an option: ";

        if (!readOption(option)) {
            return 0;
        }

        switch (option) {

            // Calculate fuel efficiency
        case 1: {

            double distance;
            double liters;

            cout << "Distance traveled (km): ";

            if (!readNumber("Distance traveled (km): ", distance, false)) {
                return 1;
            }

            cout << "Fuel consumed (L): ";

            if (!readNumber("Fuel consumed (L): ", liters, false)) {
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

            if (!readNumber("Distance traveled (km): ", distance, false)) {
                return 1;
            }

            cout << "Fuel consumed (L): ";

            if (!readNumber("Fuel consumed (L): ", liters, false)) {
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

            if (!readNumber("Distance to travel (km): ", distance, false)) {
                return 1;
            }

            cout << "Fuel efficiency (km/L): ";

            if (!readNumber("Fuel efficiency (km/L): ", fuelEfficiency, false)) {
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

            if (!readNumber("Distance to travel (km): ", distance, false)) {
                return 1;
            }

            cout << "Fuel efficiency (km/L): ";

            if (!readNumber("Fuel efficiency (km/L): ", fuelEfficiency, false)) {
                return 1;
            }

            cout << "Fuel price (MXN/L): ";

            if (!readNumber("Fuel price (MXN/L): ", fuelPrice, false)) {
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

            if (!readNumber("Fuel efficiency (km/L): ", fuelEfficiency, false)) {
                return 1;
            }

            cout << "Available fuel (L): ";

            if (!readNumber("Available fuel (L): ", availableFuel, false)) {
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