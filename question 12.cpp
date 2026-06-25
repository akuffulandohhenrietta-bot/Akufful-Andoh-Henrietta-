#include <iostream>
using namespace std;

int main() {
	int choice;
	double V, I, R, P, E, T;
	
	cout << "=== Electrical Calculator ===" << endl;
	
	do {
		cout << "\nMenu:\n";
		cout << "1. Calculate P = V * I\n";
		cout << "2. Calculate R = V / I\n";
		cout << "3. Calculate E = P * T\n";
		cout << "4. Exit\n";
		cout << "Enter option";
		cin >> choice;
		
		switch(choice) {
			case 1:
				cout << "Enter V and I";
				cin >> V >> I;
				P = V * I;
				cout << "Power" << P << "W" << endl;
				break;
			
			case 2:
				cout << "Enter V and I";
				cin >> V >> I;
				if(I != 0) {
					R = V / I;
					cout << "Resistance =" << R << "Ohms" << endl;
				} else cout << "Error. Current cannot be 0" << endl;
				break;
				
			case 3:
		    	cout << "Enter Power P and Time T";
		    	cin >>	P >> T;
		    	E = P * T;
		    	cout << "Energy =" << E << "Joules" << endl;
		    	break;
			
			case 4:
				cout << "Exiting program. Goodbye!" << endl;
				break;
			default:
				cout << "Invalid option. Try again." << endl;
		}
	} while(choice != 4);
	return 0;
}
