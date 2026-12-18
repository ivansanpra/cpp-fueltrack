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
// Display and validate calculation results
void printResult(double result,
    const string& label,
    const string& unit) {

    if (!isfinite(result)) {
        cout << "Error: Result exceeds numeric limits.\n";
        return;
    }

    cout << label
        << fixed << setprecision(2)
        << result
        << unit
        << "\n";
}

// Compare a calculation against an expected result
bool checkCalculation(const string& name,
    double actual,
    double expected) {

    const double tolerance = 0.000001;

    bool passed =
        isfinite(actual) &&
        abs(actual - expected) < tolerance;

    cout << (passed ? "[PASS] " : "[FAIL] ")
        << name << "\n";

    return passed;
}
// Run automated calculation tests
bool runCalculationTests() {

    int passed = 0;
    int total = 0;

    cout << "===== FUELTRACK TEST SUITE =====\n\n";

    passed += checkCalculation(
        "Fuel efficiency",
        calculateFuelEfficiency(300, 20),
        15.0
    );
    total++;

    passed += checkCalculation(
        "Fuel consumption",
        calculateFuelConsumption(300, 20),
        6.6666666667
    );
    total++;

    passed += checkCalculation(
        "Required fuel",
        calculateRequiredFuel(250, 15),
        16.6666666667
    );
    total++;

    passed += checkCalculation(
        "Trip cost",
        calculateTripCost(250, 15, 24),
        400.0
    );
    total++;

    passed += checkCalculation(
        "Vehicle range",
        calculateVehicleRange(15, 40),
        600.0
    );
    total++;

    passed += checkCalculation(
        "Empty fuel tank",
        calculateVehicleRange(15, 0),
        0.0
    );
    total++;

    cout << "\nTests passed: "
        << passed << "/" << total << "\n";

    return passed == total;
}
// Main function
int main(int argc, char* argv[]) {

    if (argc == 2 &&
        string(argv[1]) == "--self-test") {

        return runCalculationTests() ? 0 : 1;
    }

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

            printResult(result, "Fuel efficiency: ", " km/L");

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

            printResult(result, "Fuel consumption: ", " L/100 km");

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

            printResult(result, "Required fuel: ", " L");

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

            printResult(result, "Trip cost: $", " MXN");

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

            printResult(result, "Vehicle range: ", " km");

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