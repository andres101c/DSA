#include <iostream>
#include "queueAsArray.h"
#include "myStack.h"
#include "stackADT.h"
#include "queueADT.h"

using namespace std;

int main(){

    stackType<char>stack1(50);
    queueType<char>queue1(50);

    string line;
    int len;
    bool found = true;

    cout << "enter a string text :";
    getline(cin,line);

    int i =0;
    while(i < len){
        char ch = line[i];
        stack1.push(tolower(ch));
        queue1.addQueue(tolower(ch));
        i++;

    }

    while(!stack1.isEmptyStack()){
        if(stack1.top() !=queue1.front()){
            found = false;
            break;
        }
        stack1.pop();
        queue1.deleteQueue();
    }
    if(found){
        cout << "The line of the text is a Palindrome";
    }
    else{
        cout << "The string is not a Palindrome";
    }

}