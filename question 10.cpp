#include <iostream>
using namespace std;

int main() {
	double voltage;
	
	cout << "=== Battery Voltage Monitoring ===" << endl;
	cout << "Enter battery voltage in V";
	cin >> voltage;
	
	while (voltage >= 12) {
		cout << "Battery voltage" << "V" << endl;
		cout << "Enter battery voltage in V"; 
		cin >> voltage;
	}
	
	cout << "Battery voltage low. Recharge required." << endl;
	
	return 0;
}
