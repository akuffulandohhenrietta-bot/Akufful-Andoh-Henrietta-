#include <iostream>
using namespace std;

int main() {
	int choice;
	
	cout << "=== Electrical Component Menu ===" << endl;
	cout << "1. Resistor" << endl;
	cout << "2. Capacitor" << endl;
	cout << "3. Diode" << endl;
	cout << "4. Transistor" << endl;
	cout << " 5. LED" << endl;
	cout << "Enter your choice";
	cin >> choice;
	
	
	switch (choice) {
		case 1:
			cout << "Resistor: Used to limit current in a circuit" << endl;
			break;
		case 2:
			cout << "Capacitor: Used to store and release electrical energy" << endl;
			break;
		case 3:
			cout << "Diode: Allows current to flow in only one direction" << endl;
			break;
		case 4:
			cout << "Transistor: Used to amplify electronic signals" << endl;
			break;
		case 5:
			cout << "LED: Converts electricity to light" << endl;
			break;
		default:
			cout << "Invalid selection" << endl;
	}
	
	return 0;
}
