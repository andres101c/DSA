#include <iostream>
#include "myStack.h"
using namespace std;

int main(){
    char ch;
    char stackCh;
    stackType<char> stack(50);
    stack.initializeStack();

    cout << "Enter the arithmetic expression ending with ';':" << endl;

    cin.get(ch);  // Get the first character
    while (ch != ';') {
        cout << ch;
        switch (ch) {
            case '[':
            case '{':
            case '(':
                if (!stack.isFullStack()) {
                    stack.push(ch);  // Push opening symbols onto the stack
                } else {
                    cout << "Stack overflow. Program terminated." << endl;
                    return 1;
                }
                break;

            case ']':
            case '}':
            case ')':
                if (!stack.isEmptyStack()) {
                    stackCh = stack.top();  // Get the top of the stack
                    stack.pop();  // Pop the top element

                    // Check if symbols match
                    if (!((ch == ')' && stackCh == '(') ||
                          (ch == '}' && stackCh == '{') ||
                          (ch == ']' && stackCh == '['))) {
                        cout << endl << "Expression does not have matching group symbols." << endl;
                        return 1;
                    }
                } else {
                    // Stack is empty but closing symbol encountered
                    cout << endl << "Expression does not have matching group symbols." << endl;
                    return 1;
                }
                break;
        }
        cin.get(ch);  // Get the next character
    }

    // Final check if the stack is empty
    if (stack.isEmptyStack()) {
        cout << endl << "Expression has matching group symbols." << endl;
    } else {
        cout << endl << "Expression does not have matching group symbols." << endl;
    }

    return 0;
}
