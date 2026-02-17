#include <iostream>
#include "myStack.h"
#include "infixToPostfix.h"
#include <string>

using namespace std;

int main(){
    infixToPostfix InfixExp;
    string infix;

    cout << " enter the infix eexpression by a semicolon: ";
    getline(cin,infix);
    InfixExp.getInfix(infix);
    InfixExp.showInfix();
    InfixExp.showPostfix();

    cout << endl;




}