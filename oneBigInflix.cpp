#include <iostream>
#include <string>
using namespace std;

// Stack class definition
template <class Type>
class stackType {
public:
    stackType(int stackSize = 100);
    ~stackType();
    void initializeStack();
    bool isEmptyStack() const;
    bool isFullStack() const;
    void push(const Type& newItem);
    Type top() const;
    void pop();
    
private:
    int maxStackSize;
    int stackTop;
    Type *list;
};

template <class Type>
stackType<Type>::stackType(int stackSize) {
    if (stackSize <= 0) {
        cout << "The stack size must be positive." << endl;
        maxStackSize = 100;
    } else {
        maxStackSize = stackSize;
    }
    stackTop = 0;
    list = new Type[maxStackSize];
}

template <class Type>
stackType<Type>::~stackType() {
    delete[] list;
}

template <class Type>
void stackType<Type>::initializeStack() {
    stackTop = 0;
}

template <class Type>
bool stackType<Type>::isEmptyStack() const {
    return (stackTop == 0);
}

template <class Type>
bool stackType<Type>::isFullStack() const {
    return (stackTop == maxStackSize);
}

template <class Type>
void stackType<Type>::push(const Type& newItem) {
    if (!isFullStack()) {
        list[stackTop] = newItem;
        stackTop++;
    } else {
        cout << "Cannot add to a full stack." << endl;
    }
}

template <class Type>
Type stackType<Type>::top() const {
    if (!isEmptyStack()) {
        return list[stackTop - 1];
    } else {
        cout << "Stack is empty." << endl;
        exit(0);
    }
}

template <class Type>
void stackType<Type>::pop() {
    if (!isEmptyStack()) {
        stackTop--;
    } else {
        cout << "Cannot remove from an empty stack." << endl;
    }
}

// infixToPostfix class definition
class infixToPostfix {
public:
    string getInfx();
    string getPfx();
    void convertToPostfix();
    bool precedence(char, char);
    void getInfix(string);
    void showInfix();
    void showPostfix();
    infixToPostfix(string = "");

private:
    string infx;
    string pfx;
};

string infixToPostfix::getInfx() {
    return this->infx;
}

void infixToPostfix::convertToPostfix() {
    stackType<char> stack(50);
    int i;
    char stackOpr;
    stack.initializeStack();
    i = 0;
    pfx = "";
    int len = infx.length();

    for (i = 0; i < len; i++) {
        if (infx[i] >= 'A' && infx[i] <= 'Z')
            pfx = pfx + infx[i];
        else {
            switch (infx[i]) {
                case '(':
                    stack.push(infx[i]);
                    break;
                case ')':
                    stackOpr = stack.top();
                    stack.pop();
                    while (stackOpr != '(') {
                        pfx = pfx + stackOpr;
                        if (!stack.isEmptyStack()) {
                            stackOpr = stack.top();
                            stack.pop();
                        } else
                            break;
                    }
                    break;
                case ';':
                case ' ':
                    break;
                default:
                    if (stack.isEmptyStack())
                        stack.push(infx[i]);
                    else {
                        stackOpr = stack.top();
                        stack.pop();
                        while (precedence(stackOpr, infx[i])) {
                            pfx = pfx + stackOpr;
                            if (!stack.isEmptyStack()) {
                                stackOpr = stack.top();
                                stack.pop();
                            } else
                                break;
                        }
                        if (!precedence(stackOpr, infx[i]))
                            stack.push(stackOpr);
                        stack.push(infx[i]);
                    }
            }
        }
    }

    while (!stack.isEmptyStack()) {
        pfx += stack.top();
        stack.pop();
    }
}

bool infixToPostfix::precedence(char opr1, char opr2) {
    int prec1, prec2;

    if (opr1 == '*' || opr1 == '/')
        prec1 = 2;
    else if (opr1 == '+' || opr1 == '-')
        prec1 = 1;
    else if (opr1 == '(')
        prec1 = 0;

    if (opr2 == '*' || opr2 == '/')
        prec2 = 2;
    else if (opr2 == '+' || opr2 == '-')
        prec2 = 1;

    return (prec1 >= prec2);
}

void infixToPostfix::getInfix(string data) {
    infx = data;
    convertToPostfix();
}

void infixToPostfix::showInfix() {
    cout << "Infix Expression: " << infx << endl;
}

void infixToPostfix::showPostfix() {
    cout << "Postfix Expression: " << pfx << endl;
}

infixToPostfix::infixToPostfix(string ifx) {
    infx = ifx;
    convertToPostfix();
}

// Main function
int main() {
    infixToPostfix InfixExp;
    string infix;

    cout << "Enter the infix expression followed by a semicolon: ";
    getline(cin, infix);
    InfixExp.getInfix(infix);
    InfixExp.showInfix();
    InfixExp.showPostfix();

    return 0;
}
