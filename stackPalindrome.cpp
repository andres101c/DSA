#include <iostream> 
#include "myStack.h"
using namespace std;

bool palindromeRemover(stackType<char>& stack, string normal) {
    string reversedString = "";

    while (!stack.isEmptyStack()) {
        reversedString += stack.top();
        stack.pop();
    }
   
    return (reversedString == normal);
}

int main(){

stackType<char>stack(100);
stack.initializeStack();
string normalString;

cout << "Enter a word and ill check if its a palidrome: ";
cin >> normalString;
for(int i = 0; i < normalString.length(); i++){
    stack.push(tolower(normalString[i]));
    normalString[i] = tolower(normalString[i]);
}

bool result = (palindromeRemover(stack,normalString));

if(result){
    cout << "The string you entered is a palindrome" << endl;
}
else{
    cout << "The string you entered is not a palindrome" << endl;
}

}