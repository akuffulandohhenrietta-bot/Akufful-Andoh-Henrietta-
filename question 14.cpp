#include <iostream>
using namespace std;

int main() {
	double temp, sum = 0, average;
	int count = 0;
	
	cout << "=== Temperature Average Calculator ===" << endl;
	
	for(int i =1; i <= 10; i++) {
		cout << "Enter temperature reading" << i << "Degree Celcius";
		cin >> temp;
		
		if(temp < 0) {
			cout << "Invalid reading. Skipped." << endl;
			continue;
		}
		sum += temp;
		count++;
	}
	
	if(count > 0) {
		average = sum / count;
		cout << "Average of " << count << "valid readings = " << average << "Degree Celcius" << endl;
	} else {
		cout << "No valid readings entered." << endl;
	}
	
	return 0;
}
