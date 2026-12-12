#include <iostream>
using namespace std;

//Display the main menu 

void ShowMenu() {
	cout << " ==============================\n";
	cout << "            Fuel Track\n";
    cout << " ==============================\n\n";

	cout << "1.Calculate fuel efficiency\n";
	cout << "2.Calculate the fuel consumption\n";
	cout << "3.Calculate required fuel\n";
	cout << "4.Calculate trip cost\n";
	cout << "5.Calculate vehicle range\n";
	cout << "0. Exit\n\n";
}	

int main() {
	int option;

	ShowMenu();

	cin >> option;

	cout << "Selected option: " << option << endl;

	return 0;
}