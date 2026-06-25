#include <iostream>
using namespace std;

int main() {
	double rated_current, measured_current;
	
	cout << "Enter rated current of circuit breaker";
	cin >> rated_current;
	
	cout << "Enter measured current in the circuit";
	cin >> measured_current;
	
	if (measured_current > rated_current) {
		cout << "Overload detected. Circuit breaker should trip" << endl;
	}
	else {
		cout << "Current is within safe limit" << endl;
	}
	
	return 0;
}
