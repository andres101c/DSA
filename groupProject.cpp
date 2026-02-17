#include <iostream>
#include "myStack.h"
#include "queueAsArray.h"
#include "stackADT.h"
#include "queueADT.h"
#include <vector>
#include <string>
using namespace std;

//Andres Ibanez 
// Function to check if the stack and queue contain the same elements
bool palindromeLineChecker(stackType<string>& s, queueType<string>& q) {
    while (!s.isEmptyStack() && !q.isEmptyQueue()) {
        string stackTop = s.top();
        string queueFront = q.front();

        if (stackTop == queueFront) {
            s.pop();
            q.deleteQueue();
        }
        else {
            return false;
        }
    }
    return true;
}

int main() {
    string lines;
    vector<string> lineList; // i need this just display a list of lines used and to count the amount of words
    stackType<string> stack(50);
    queueType<string> queue(50);
    stack.initializeStack();
    int palindromicLines = 0;
    int AmountOfWords = 0;

    cout << "Welcome to the Palindrome Checker!" << endl;

    while (true) {
        cout << "\nEnter some lines and I will check if they form a palindrome (enter the string 'end' when you're done): " << endl;

        
        while (getline(cin, lines)) {
            if (lines == "end") {
                break;
            }

             for (char& c : lines) {
                c = tolower(c); // passed by refrence so it changes the char in each string 
                }
            lineList.push_back(lines); 
            stack.push(lines);   
            queue.addQueue(lines); 
        }

        cout << endl;
        cout << "You entered:" << endl;

        // Display all entered lines
        for (const string& line : lineList) {
            cout << line << endl;
        }

        cout << endl;
        cout << "What's in the stack:" << endl; //lifo

        // Temporary stack and queue for display purposes
        stackType<string> tempStack = stack;
        queueType<string> tempQueue = queue;

        while (!tempStack.isEmptyStack()) {
            cout << tempStack.top() << endl;
            tempStack.pop();
        }

        cout << endl;
        cout << "What's in the queue:" << endl; //fifo
        while (!tempQueue.isEmptyQueue()) {
            cout << tempQueue.front() << endl;
            tempQueue.deleteQueue();
        }

        
        bool result = palindromeLineChecker(stack, queue);

        cout << endl;
        if (result) {
            cout << "Yes, it is a palindrome!" << endl;
            palindromicLines++;
        }
        else {
            cout << "No, it is not a palindrome." << endl;
        }

        vector<string> wordsList; // needed to put the amount of words in a list

        for (int i = 0; i < lineList.size(); i++) {
        string currentLine = lineList[i];   // you need a nested for loop to first go in the line then the
        string word = "";                   // the indivudale words and push them into the vector so you can 
                                           // break them up at the "" and call its size 

            for (int j = 0; j < currentLine.size(); j++) {
                if (currentLine[j] != ' ') { 
                    word += currentLine[j];
                } else if (!word.empty()) { 
                    wordsList.push_back(word);
                    word = ""; 
                }
            }

            if (!word.empty()) {
                wordsList.push_back(word);
            }
        }

        // Display statistics
        cout << "Statistics:" << endl;
        cout << "Number of palindromic lines: " << palindromicLines << endl;
        cout << "Number of  words: " << wordsList.size() << endl;

        // Ask user if they want to check another passage
        cout << endl; 
        cout << "Do you want to check another passage? (yes/no): ";
        string response;
        getline(cin, response);
        if (response != "yes") {
            break;
        }

        // Reset for the next passage
        lineList.clear();
        stack.initializeStack();
        queue.initializeQueue();
    }

    cout << "Thank you for using the Palindrome Checker. Goodbye!" << endl;

    return 0;
}

/*
i used this passage 

As I was passing near the jail 

I met a man but hurried by

His face was ghastly grimly pale

He had a gun. I wondered why

He had A gun. I wondered why

His face was ghastly Grimly pale

I met a man but hurried by

As I was passing near the jail 


*/