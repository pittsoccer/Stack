
#ifndef _STACK_H
#define _STACK_H

#include <iostream>
using namespace std;

const int MAX = 5;

class Stack {
	int data[MAX];
	int top;
public:
	Stack();
	bool IsEmpty()const;
	bool IsFull()const;
	bool Push(int e);
	bool Pop(int& e);
	void Print()const;
};

#endif
