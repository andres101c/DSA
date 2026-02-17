#include <iostream>
#include "myStack.h"
using namespace std;

int main() {
    stackType<int> stack1(100);  // Create a stack of integers with a capacity of 100
    stackType<int> stack2(100);  // Create another stack for the reversed elements

    stack1.initializeStack();    // Initialize stack1 to an empty state

    // Push some elements onto stack1
    stack1.push(10);
    stack1.push(20);
    stack1.push(30);

    // Reverse stack1 into stack2
    stack1.reverseStack(stack2);

    // Output the reversed stack
    cout << "Reversed Stack: ";
    while (!stack2.isEmptyStack()) {
        cout << stack2.top() << " ";
        stack2.pop();
    }
    cout << endl;

    return 0;
}
