#include <iostream>
#include <string>
#include "queueAsArray.h" 

// Andres Ibanez

using namespace std;

class Inventory {
public:
    Inventory(){
        serialNum = 0;
        manufactDate = "";
        lotNum = 0;  
    } 

    Inventory(int serialNum, string manufactDate, int lotNum){
        this->serialNum = serialNum;
        this->manufactDate = manufactDate;
        this->lotNum = lotNum;
    }

   
    void setSerialNum(int serialNum) {
        this->serialNum = serialNum;
    }

    void setManufactDate(string manufactDate) {
        this->manufactDate = manufactDate;
    }

    void setLotNum(int lotNum) {
        this->lotNum = lotNum;
    }

    
    int getSerialNum() const {
        return this->serialNum;
    }

    string getManufactDate() const {
        return this->manufactDate;
    }

    int getLotNum() const {
        return this->lotNum;
    }

   
    void display() const {
        cout << "Serial Number: " << this->serialNum << endl;
        cout << "Manufacture Date: " << this->manufactDate << endl;
        cout << "Lot Number: " << this->lotNum << endl;
    }

    
    Inventory& operator=(const Inventory& other) {
        if (this != &other) {
            this->serialNum = other.serialNum;
            this->manufactDate = other.manufactDate;
            this->lotNum = other.lotNum;
        }
        return *this;
    }

private:
    int serialNum;
    string manufactDate;
    int lotNum;

};

int main() {
    queueType<Inventory> inventoryQueue(10);  
    char choice;

    do {
        cout << "\nInventory Menu:" << endl;
        cout << "1. Add a part to inventory" << endl;
        cout << "2. Take a part from inventory" << endl;
        cout << "3. Quit" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        if (choice == '1') {
            int serialNum, lotNum;
            string manufactDate;

            cout << "Enter the serial number: ";
            cin >> serialNum;
            cout << "Enter the manufacture date (e.g. YYYY-MM-DD): ";
            cin >> manufactDate;
            cout << "Enter the lot number: ";
            cin >> lotNum;

            Inventory newPart(serialNum, manufactDate, lotNum);
            inventoryQueue.addQueue(newPart); 

            cout << "Part added to inventory." << endl;

        } else if (choice == '2') {
            if (!inventoryQueue.isEmptyQueue()) {
                Inventory part = inventoryQueue.front(); 
                inventoryQueue.deleteQueue(); 

                cout << "Removed part details:" << endl;
                cout << endl;
                part.display();

            } else {
                cout << endl;
                cout << "Inventory is empty!" << endl;
            }

        } else if (choice != '3') {
            cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != '3');
        cout << endl;
        cout << "Remaining parts in inventory:" << endl;
        if (!inventoryQueue.isEmptyQueue()) {
            while (!inventoryQueue.isEmptyQueue()) {
                Inventory part = inventoryQueue.front(); 
                inventoryQueue.deleteQueue(); 
                cout << endl;
                part.display();
                cout << endl;
            }
        } else {
            cout << "No remaining parts in the inventory." << endl;
        }

        cout << "Exiting program." << endl;

        return 0;
}
