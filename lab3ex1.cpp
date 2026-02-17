#include <iostream>
#include "queueAsArray.h"

using namespace std;

int main(){
    queueType<int>Myqueue(10);
    Myqueue.addQueue(10);
    Myqueue.addQueue(20);
    Myqueue.addQueue(30);
    Myqueue.addQueue(40);


    cout << "Enter the postition of the element to be moved to the front of the queue: ";

    int pos;
    cin >> pos;

    Myqueue.moveNthFront(pos);

    cout << "queue after the move" << endl;

    while(!Myqueue.isEmptyQueue()){
        cout << Myqueue.front();
        Myqueue.deleteQueue();
    }
    cout << endl;
}