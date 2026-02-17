//Program to test the various operations of a stack
#include <iostream>
#include "myStack.h"
using namespace std;

int main()
{
	stackType<int>stack1(50);
	stackType<int>stack2(50);

	stack1.initializeStack();

	stack1.push(10);
	stack1.push(20);
	stack1.push(30);

	stack2.initializeStack();

	stack2.push(20);
	stack2.push(30);
	stack2.push(40);

	if(stack1==stack2){
		cout << "both stacks are the same"<< endl;
	}
	else{
		cout << "the stacks are diffrent" << endl;
	}

	stack2 = stack1;

	cout << "comparison after copying the data stack1 to stack2" <<endl;

	if(stack1==stack2){
		cout << "both stacks are the same"<< endl;
	}
	else{
		cout << "the stacks are diffrent" << endl;
	}

			
}