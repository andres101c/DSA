#ifndef H_infixToPostfix

#include <string>
#include "myStack.h" 
using namespace std;

class infixToPostfix{
    public:

    string getInfx();
    string getPfx();
    void convertToPostfix();
    bool precedence(char , char );
    void getInfix(string);
    void showInfix();
    void showPostfix();
    infixToPostfix(string = "");

    private:
    string infx;
    string pfx;

};

#endif