#include <iostream>
using namespace std;

int main() {
	double current;
	
	cout << "=== Current Monitoring System ===" << endl;
	cout << "Enter current reading in A";
	cin >> current;
	
	while (current <= 10) {
		cout << "current = " << current << "A" << endl;
		cout << "Enter current reading in A";
		cin >> current;
	}
	
	cout << "Overcurrent detected. Monitoring stopped." << endl;
	
	return 0;
}
