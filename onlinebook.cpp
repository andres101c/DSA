#include <iostream>
#include "binarySearchTree.h"
#include "binaryTree.h"
using namespace std;

// validtion for quanity and isbn ex and search example 

class bookStore {
public:
    bookStore(string title = "", string author = "", string genre = "", string ISBN = "", int quantity = 0) {
        this->title = title;
        this->author = author;
        this->genre = genre;
        this->ISBN = ISBN;
        this->quantity = quantity;
    }

    string getTitle() const {
        return this->title;
    }
    string getAuthor() const {
        return this->author;
    }
    string getISBN() const {
        return this->ISBN;
    }
    string getGenre() const{
        return this->genre;
    }
    int getQuantiy() const{
        return this->quantity;
    }

    void printINFO() const {
        cout << "The title is: " << title << endl;
        cout << "The author is: " << author << endl;
        cout << "The genre is: " << genre << endl;
        cout << "The ISBN is: " << ISBN << endl;
        cout << "The quantity is: " << quantity << endl;
    }

    bool operator<(const bookStore& other) const {
        return ISBN < other.ISBN;
    }

    bool operator>(const bookStore& other) const {
        return ISBN > other.ISBN;
    }

    bool operator==(const bookStore& other) const {
        return ISBN == other.ISBN;
    }

    void PaidForBook() {
        adminBank += price;  
        if (quantity > 0) {
            quantity--;  
        } else {
            cout << "Sorry, this book is out of stock!" << endl;
        }
    }


    static double getAdminBank(){
        return adminBank;
    }

    friend ostream& operator<<(ostream& os, const bookStore& book) {
        os << endl;
        os << "Title    : " << book.title << endl;
        os << "Author   : " << book.author << endl;
        os << "Genre    : " << book.genre << endl;
        os << "ISBN     : " << book.ISBN << endl;
        os << "Quantity : " << book.quantity << endl;
        os << endl;
        return os;
    }

protected:
    string title;
    string author;
    string genre;
    string ISBN;
    int quantity;
    double price = 9.99;
    static double adminBank;
};

double bookStore::adminBank = 0.0;


int main() {

    bSearchTreeType<bookStore> bookTree;
    int choice;
    char addAnother = 'y';
    string password = "ILoveBooks";
    string userPassword;

    do {
        cout << endl;
        cout << "Welcome to my Online Bookstore" << endl;
        cout << "1. Add a book of your choice" << endl;
        cout << "2. Search for a book (Ex. Title, Author, ISBN) " << endl;
        cout << "3. See our list of books" << endl;
        cout << "4. Admin page" << endl;
        cout << "(type -1 to leave the program)" << endl;
        cout << endl;

        cin >> choice;
        cout << endl;

        if (choice == 1) {
            do {
                string title, author, genre, isbn;
                int quantity;

                cin.ignore(); 

                cout << "Enter the book title: ";
                getline(cin, title);

                cout << "Enter the author's name: ";
                getline(cin, author);

                cout << "Enter the genre: ";
                getline(cin, genre);

                cout << "Enter the quantity: ";
                cin >> quantity;

                while(quantity < 1){
                    cout << "Cant have negtive amount of books!!" << endl;
                    cout << "Enter the quantity: ";
                    cin >> quantity;
                }

                cin.ignore();

                cout << "Enter the ISBN: ";
                getline(cin, isbn);

                while(isbn.length() < 10 || isbn.length() > 20){
                    cout << "isbn Have atleast 10 and no more than 15 digits!!" << endl;
                    cout << "Enter the ISBN: ";
                    getline(cin, isbn);         
                }



                bookStore newBook(title, author, genre, isbn, quantity);
                bookTree.insert(newBook);
                cout << endl;

                cout << "Book inserted successfully!" << endl;
                cout << "Would you like to add another book? (y/n): ";
                cin >> addAnother;
                cout << endl;

            } while (addAnother == 'y' || addAnother == 'Y');

        } else if (choice == 2) {
            int searchChoice;
            string searchString;
            bookStore* foundBook = nullptr;

            cout << "Search by:" << endl;
            cout << "n1. Title" << endl;
            cout << "n2. Author" << endl;
            cout << "n3. ISBN (Ex.978-0-306-40615-7): " << endl;
            cout<< "Your choice: ";
            cin >> searchChoice;

            cin.ignore();

            cout << "Enter search : ";
            getline(cin, searchString);
            
            cout << endl;

            if (searchChoice == 1)
                foundBook = bookTree.searchByTitle(searchString);
            else if (searchChoice == 2)
                foundBook = bookTree.searchByAuthor(searchString);
            else if (searchChoice == 3)
                foundBook = bookTree.searchByISBN(searchString);

            if (foundBook) {
                cout << "Book found:";
                cout << endl;

                string buyBook;

                cout << "Would you like to buy this book for $9.99? (yes/no): ";
                cin >> buyBook;
                if (buyBook == "yes") {
                    foundBook->PaidForBook();

                    cout << "Purchase successful! Book will be shipped in 5 days!" << endl;
                    cout << endl;
                }
            } else {
                cout << "Book not found!" << endl;
                cout << endl;
            }

        } else if (choice == 3) {
            cout << endl;
            bookTree.inorderTraversal();
            cout << endl;
        } else if (choice == 4) {
            cout << endl;
            cout << "Enter admin password: ";
            cin >> userPassword;
            if (userPassword == password) {
                cout << endl;

                cout << "Welcome, admin" << endl;
                cout <<" Total sales: $" << bookStore::getAdminBank() << endl;

                cout << endl;
            } else {
                cout << "Incorrect password." << endl;
                cout << endl;
            }
        }
    } while (choice != -1);

    return 0;
}