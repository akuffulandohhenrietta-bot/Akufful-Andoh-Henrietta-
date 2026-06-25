#include <iostream>
using namespace std;

int main() {
	int choice;
	double voltage, current, power, time, resistance, energy;
	
	cout << "====Power Rating Menu====" << endl;
	cout << "1. Calculate DC power" << endl;
	cout << "2. Calculate resistance using Ohm's law" << endl;
	cout << "3. Calculate energy consumption" << endl;
	cout << "Enter your choice";
	cin >> choice;
	
	switch (choice) {
	  case 1:
		cout << "Enter voltage in V";
		cin >> voltage;
		cout << "Enter current in I";
		cin >> current;
		power = voltage * current;
		cout << "Power = " << power << "W" << endl;
		break;
		
	  case 2:
		cout << "Enter voltage in V";
		cin >> voltage;
		cout << "Enter current in I";
		cin >> current;
		if (current != 0) {
			resistance = voltage / current;
			cout << "Resistance =" << resistance << "Ohm" << endl;
		}else {
			cout << "Error: Current cannot be zero" << endl;
		}
		break;
		
		case 3:
			cout << "Enter power in W";
		    cin >> power;
		    cout << "Enter time in hours";
		    cin >> time;
			energy = power * time;
			cout << "Energy = " << energy << " Wh" << endl;
			break;
			
		default:
				cout << "Invalid selection" << endl;
	}
	
	return 0;
}
