#include <iostream>
#include "queueAsArray.h"
#include "queueADT.h"
using namespace std;

void removeOccurrences(queueType<int>& q, int elementToRemove) {
    queueType<int> tempQueue;

    // Iterate through the original queue
    while (!q.isEmptyQueue()) {
        int current = q.front();  // Get the front element
        q.deleteQueue();                  // Remove the front element

        // If the current element is not equal to the element to remove,
        // add it to the temporary queue
        if (current != elementToRemove) {
            tempQueue.addQueue(current);
        }
    }

    // Transfer elements back to the original queue
    q = tempQueue;
}

int main() {
    queueType<int> q;
    
    // Example data
    q.addQueue(1);
    q.addQueue(2);
    q.addQueue(3);
    q.addQueue(2);
    q.addQueue(4);
    q.addQueue(2);
    
    int elementToRemove = 2;

    cout << "Original queue: ";
    queueType<int> copyQueue = q; // Copy for displaying
    while (!copyQueue.isEmptyQueue()) {
        std::cout << copyQueue.front() << " ";
        copyQueue.deleteQueue();
    }
    std::cout << std::endl;

    // Remove occurrences of the specified element
    removeOccurrences(q, elementToRemove);

    std::cout << "Queue after removing occurrences of " << elementToRemove << ": ";
    while (!q.isEmptyQueue()) {
        std::cout << q.front() << " ";
        q.deleteQueue();
    }
    std::cout << std::endl;

    return 0;
}
