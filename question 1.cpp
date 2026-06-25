#include <iostream>
using namespace std;

int main() {
	double voltage;
	
	cout << "Enter voltage reading in V";
	cin>> voltage;
	
	if (voltage < 0) {
		cout<<"Invalid voltage reading" << endl;
	}
	else if (voltage <= 50) {
		cout<<"Low voltage" << voltage << "V" << endl;
	}
	else if (voltage <= 240) {
		cout << "Normal voltage" << voltage << "V" << endl;
	}
	else if (voltage <= 415) {
		cout << "High voltage" << voltage << "V" << endl;
	}
	else {
		cout << "Dangerous voltage" << voltage << "V" << endl;
	}
	
	return 0;2
}
