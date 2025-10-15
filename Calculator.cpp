#include<iostream>
#include<string>
using namespace std;

void menu() {
	cout << "Options: \n";
	cout << "1: Addition\n";
	cout << "2: Substraction\n";
	cout << "3: Multiplication\n";
	cout << "4: Division\n";
	cout << "5. End\n\n";
}

int main() {
	//interaktivni rebase test1
	//interaktivni rebase test2
	//interaktivni rebase test3

	bool running = true;

	//Poprava konflikta

	while (running) {
		int num1, num2;
		int option;
		cout << "CALCULATOR\n";
		cout << "num1: ";
		cin >> num1;

		//test merge

		//sprememba v novaVeja2

		cout << "num2: ";
		cin >> num2;
		cout << endl;

		//cherry picking test

		menu();
		cout << "\nchoose operation(1-5): ";
		cin >> option;

		//comment1

		//comment2

		//sprememba v Master veji
		switch (option) {
		case 1:
			cout << num1 << " + " << (num2 < 0 ? "(" + to_string(num2) + ")" : to_string(num2)) << " = " << num1 + num2 << endl << endl;
			break;
		case 2:
			cout << num1 << " - " << (num2 < 0 ? "(" + to_string(num2) + ")" : to_string(num2)) << " = " << num1 - num2 << endl << endl;
			break;
		case 3:
			cout << num1 << " * " << (num2 < 0 ? "(" + to_string(num2) + ")" : to_string(num2)) << " = " << num1 * num2 << endl << endl;
			break;
		case 4:
			if (num2 != 0) {
				cout << num1 << " / " << (num2 < 0 ? "(" + to_string(num2) + ")" : to_string(num2)) << " = " << num1 / num2 << endl << endl;
			}
			else {
				cout << "Error: Division by zero is not allowed.\n";
			}
			break;
		case 5:
			running = false;
			break;
		default:
			cout << "wrong option, choose again\n";
			break;
		}
	}
	return 0;
}