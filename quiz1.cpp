#include "myStack.h"     
#include "queueAsArray.h"  
#include <iostream>

// Andres Ibanez

using namespace std;

int main() {
    int numOfTestCases;  
    int numOfElements;   
    int value;
    int push_or_pop;

    
    cout << "Enter the number of test cases (1-100): ";
    cin >> numOfTestCases;

    
    while (numOfTestCases < 1 || numOfTestCases > 100) {
        cout << "Number of test cases must be between 1-100." << endl;
        cout << "Re-enter the number of test cases: ";
        cin >> numOfTestCases;
    }

 
    for (int i = 0; i < numOfTestCases; i++) {
        stackType<int> stack; 
        queueType<int> queue; 
        bool isStack = true; 
        bool isQueue = true;  

        cout << "Enter the number of operations: ";
        cin >> numOfElements;

        cout << endl;

        cout << "Enter 1 to push or 2 to pop and the value right after: " << endl;

        
        for (int j = 0; j < numOfElements; j++) {
            cin >> push_or_pop >> value;

            if (push_or_pop == 1) { 
                stack.push(value);      
                queue.addQueue(value); 
            }
            else if (push_or_pop == 2) { 
                if (isStack) {
                    if (!stack.isEmptyStack() && stack.top() == value) {
                        stack.pop();
                    } else {
                        isStack = false;
                    }
                }
                
                if (isQueue) {
                    if (!queue.isEmptyQueue() && queue.front() == value) {
                        queue.deleteQueue();
                    } else {
                        isQueue = false;
                    }
                }
            }
        }

        
        if (isStack && isQueue) {
            cout << "both" << endl;
        } else if (isStack) {
            cout << "stack" << endl;
        } else if (isQueue) {
            cout << "queue" << endl;
        } else {
            cout << "neither" << endl;
        }
    }

    return 0;
}
