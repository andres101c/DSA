#include <iostream>
#include "myStack.h"
#include "queueAsArray.h"
#include "stackADT.h"
#include "queueADT.h"
#include <vector>
#include <string>
using namespace std;

//Andres Ibanez and Achraf Nidaazzi
// we could add this function to my stack if he wants? 
bool palindromeLineChecker(stackType<string>&s,queueType<string>&q){
    while(!s.isEmptyStack() && ! q.isEmptyQueue()){
        if(s.top() == q.front()){
            s.pop();
            q.deleteQueue();
            continue;
        }
        else{
            return false;
        }
    }
    return true;
}


int main(){
    string lines;
    vector<string> lineList;
    stackType<string>stack(50);
    queueType<string>queue(50);
    stack.initializeStack();
    
    cout << "enter some lines and i will check if they are a palidrome (enter the string 'end' if youre done): " ;
    cout << endl;
    while(getline(cin,lines)){
        if(lines == "end" ){
            break;
        }
        lineList.push_back(lines);
        stack.push(lines);
        queue.addQueue(lines);
        
    }
    
    cout << endl;
    cout << "you entered:" ;
    cout << endl;
    for(int i = 0; i < lineList.size(); i++){ // vector 
        cout << lineList[i] << endl;
    }
    
    cout << endl;
    
    cout << "whats in the stack:" ; // lifo 
    cout << endl;
        while(!stack.isEmptyStack()){
            cout << stack.top();
            cout << endl;
            stack.pop();
        }
    
    
    cout << endl;
    cout << "whats in the queue: "; //fifo
    cout << endl;
    while(!queue.isEmptyQueue()){
        cout << queue.front();
        cout << endl;
        queue.deleteQueue();
    }
    
    bool result = palindromeLineChecker(stack,queue);
    
    cout << endl;
    if(result){
        cout <<"yes it a palidrome" << endl;
    }else{
        cout << "no its not a palidrome" << endl;
    }

}