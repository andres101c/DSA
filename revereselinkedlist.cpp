#include <iostream>
#include "LinkedList.h"
#include "stackADT.h"
#include "myStack.h"
using namespace std;

template <typename T>
void reversed(LinkedList<T>& list){
    stackType<T>Mystack;
    Mystack.initializeStack();
    auto nodePtr = list.getHead(); 

    while (nodePtr != nullptr) {
        Mystack.push(nodePtr->value); 
        nodePtr = nodePtr->next; 
    }

    cout << "Reversed List: ";

    while (!Mystack.isEmptyStack()) {
        cout << Mystack.top() << " "; 
        Mystack.pop(); 
    }
    cout << endl;


}

int main(){
    LinkedList<int>list;
    list.appendNode(1);
    list.appendNode(2);
    list.appendNode(3);
    list.appendNode(4);

    reversed(list);
}