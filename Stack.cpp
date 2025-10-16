
#include "Stack.h"

Stack::Stack():top(-1) {}

bool Stack::IsEmpty()const {
	return top == -1;
}

bool Stack::IsFull()const {
	return top == MAX - 1;
}

bool Stack::Push(int e) {
	bool success = false;
	if (!IsFull()) {
		success = true;
		//top++;
		//data[top] = e;
		data[++top] = e;
	}
	return success;
}

bool Stack::Pop(int& e) {
	bool success = false;
	if (!IsEmpty()) {
		success = true;
		data[--top] = e;
	}
	return success;
}

void Stack::Print()const { // [top, 0]
	cout << "_____" << endl;
	for (int i = top; i >= 0; i--) {
		cout << data[i] << endl;
	}
	cout << "_____" << endl;
}
