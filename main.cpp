#include <iostream>

using namespace std;

class calculator {
private:
	double num1;
	double num2;
public:
	double add() {
		return num1 + num2;
	}
	double multiply() {
		return num1 * num2;
	}
	double subtract_1_2() {
		return num2 - num1;
	}
	double subtract_2_1() {
		return num1 - num2;
	}
	double divide_1_2() {
		return num1 / num2;
	}
	double divide_2_1() {
		return num2 / num1;
	}
	bool set_num1(double num1) {
		if (num1 == 0) {
			return false;
		}
		else {
			this->num1 = num1;
			return true;
		}
	}
	bool set_num2(double num2) {
		if (num2 == 0) {
			return false;
		}
		else {
			this->num2 = num2;
			return true;
		}
	}
};

bool input_num(double& n);

int main() {

	calculator X;
	double n1, n2;
	while (true) {
		while (true) {
			if (input_num(n1) && X.set_num1(n1)) break;
			cout << "Please input correct number!" << endl;
		}

		while (true) {
			if (input_num(n2) && X.set_num2(n2)) break;
			cout << "Please input correct number!" << endl;
		}
		cout << n1 << " + " << n2 << " = " << X.add() << endl;
		cout << n1 << " * " << n2 << " = " << X.multiply() << endl;
		cout << n1 << " - " << n2 << " = " << X.subtract_2_1() << endl;
		cout << n2 << " - " << n1 << " = " << X.subtract_1_2() << endl;
		cout << n1 << " / " << n2 << " = " << X.divide_1_2() << endl;
		cout << n2 << " / " << n1 << " = " << X.divide_2_1() << endl;

		cout << "----------------------------" << endl;

	}

	return EXIT_SUCCESS;
}

bool input_num(double& n) {
		cout << "Enter num: ";
		cin >> n;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(1000, '\n');
			return false;
		}
		char over;
		if (cin.get(over) && over != '\n') {
			cin.ignore(1000, '\n');
			cout << "Invalid input.\n";
			return false;
		}

		return true;
		
	
}



