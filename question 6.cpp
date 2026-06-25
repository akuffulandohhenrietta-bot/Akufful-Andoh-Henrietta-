#include <iostream>
using namespace std;

int main() {
	double R, total_resistance = 0;
	
	cout << "=== Series Resistor Calculator ===" << endl;
	
	for (int i = 1; i <= 5; i++) {
		cout << "Enter value of resistor" << i << "Ohm";
		cin >> R;
		total_resistance += R;
	}
	
	cout << "Total Resistance = " << total_resistance << "Ohm" <<endl;
	
	return 0;
}
