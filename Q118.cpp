#include <iostream>
#include <cstring>
using namespace std;

struct Book {
    int bookId;
    char title[50];
    char author[50];
    bool available;
};

int main() {
    int n, choice;
    Book books[100];
    
    cout << "=== Mini Library System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Book" << endl;
        cout << "2. View Books" << endl;
        cout << "3. Issue Book" << endl;
        cout << "4. Return Book" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter number of books: ";
                cin >> n;
                for (int i = 0; i < n; i++) {
                    cout << "Enter book ID: ";
                    cin >> books[i].bookId;
                    cout << "Enter title: ";
                    cin.ignore();
                    cin.getline(books[i].title, 50);
                    cout << "Enter author: ";
                    cin.getline(books[i].author, 50);
                    books[i].available = true;
                }
                break;
            }
            case 2: {
                cout << "\n=== Books ===" << endl;
                for (int i = 0; i < n; i++) {
                    cout << "ID: " << books[i].bookId << ", Title: " << books[i].title << ", Status: " << (books[i].available ? "Available" : "Issued") << endl;
                }
                break;
            }
            case 3: {
                int id;
                cout << "Enter book ID to issue: ";
                cin >> id;
                for (int i = 0; i < n; i++) {
                    if (books[i].bookId == id && books[i].available) {
                        books[i].available = false;
                        cout << "Book issued!" << endl;
                        break;
                    }
                }
                break;
            }
            case 4: {
                int id;
                cout << "Enter book ID to return: ";
                cin >> id;
                for (int i = 0; i < n; i++) {
                    if (books[i].bookId == id && !books[i].available) {
                        books[i].available = true;
                        cout << "Book returned!" << endl;
                        break;
                    }
                }
                break;
            }
            case 5:
                cout << "Exit!" << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
    
    return 0;
}
