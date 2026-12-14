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

    cout << fixed << setprecision(2);

    cout << "===== FUEL TRACK - CALCULATION TESTS =====\n\n";

    cout << "Fuel efficiency: "
        << calculateFuelEfficiency(300, 20)
        << " km/L\n";

    cout << "Fuel consumption: "
        << calculateFuelConsumption(300, 20)
        << " L/100 km\n";

    cout << "Required fuel: "
        << calculateRequiredFuel(250, 15)
        << " L\n";

    cout << "Trip cost: $"
        << calculateTripCost(250, 15, 24)
        << " MXN\n";

    cout << "Vehicle range: "
        << calculateVehicleRange(15, 40)
        << " km\n";

    return 0;
}