#include <iostream>
using namespace std;

int main() {
	double V, total_voltage = 0, average;
	
	cout << "=== Average Voltage Calculator ===" << endl;
	
	for (int i = 1; i <= 10; i++) {
		cout << "Enter voltage reading" << i << "in V";
		cin >> V;
		total_voltage += V;
	
	}
	
	average = total_voltage / 10;
	cout << "Average Voltage = " << average << "V" << endl;
	
	return 0;
}
