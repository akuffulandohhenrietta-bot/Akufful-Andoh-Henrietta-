#include <iostream>
using namespace std;

int main() {
	int password;
	const int CORRECT_PASSWORD = 2080;
	
	cout << "=== Control Panel Access ===" << endl;
	cout << "Enter password";
	cin >> password;
	
	while (password != CORRECT_PASSWORD) {
		cout << "Wrong password. Try again" << endl;
		cout << "Enter password";
		cin >> password;
	}
	
	cout << "Access granted to contro panel" << endl;
	
	return 0;
}
