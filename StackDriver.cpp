
#include "Stack.h"

int main() {
	Stack s;
	int option = 0;

	// menu
	cout << "Choose an Option" << endl;
	cout << "1: Push" << endl;
	cout << "2: Pop" << endl;
	cout << "0: Quit" << endl;
	cout << "Option: ";
	cin >> option;

	while (option != 0) {
		int value = 0;

		// input value
		cout << "Value: ";
		cin >> value;

		// push
		if (option == 1) {
			// push value
			if (s.Push(value)) { // push success
				cout << value << " Pushed" << endl;
			}
			else { // push fail
				cout << "Push Failed" << endl;
			}
		}
		// pop
		else if (option == 2) {
			// pop value
			if (s.Pop(value)) { // pop success
				cout << value << " Popped" << endl;
			}
			else { // pop fail
				cout << "Pop Failed" << endl;
			}
		}
		// print
		s.Print();
		cout << endl;
		cout << "Enter 1: push, 2: pop, 0: quit";
		cin >> option;
	}
	return 0;
}
