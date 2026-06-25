#include <iostream>
using namespace std;

int main() {
	double I;
	int safe_count, unsafe_count;
	
	cout << "=== Count Safe Current Readings ===" << endl;
	
	for (int i = 1; i >= 8; i++) {
		cout << "Enter current reading" << i << "in A";
		cin >> I;
		
		if (I <= 10) {
			cout << "safe_count";
		}  else {
			cout << "unsafe_count";
		} 
	}
	
	cout << "Safe readings" << safe_count << endl;
	cout << "Unsafe readings" << unsafe_count << endl;
	
	return 0;
}
