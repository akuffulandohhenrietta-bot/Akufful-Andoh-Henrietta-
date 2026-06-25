#include <iostream>
using namespace std;

int main() {
	double power, total =0;
	
	cout << "=== Electrical Load Limit Checker ===" << endl;
	cout << " Load Limit = 3000 W" << endl;
	
	while(total <= 3000) {
		cout << "Enter appliance power rating in W";
		cin >> power;
		
		total = total + power;
		cout << "Current total load =" << total << "W" << endl;
	}
	
	cout << "Load limit exceeded. Final total load =" << total << "W" << endl;
	
	return 0;
}
