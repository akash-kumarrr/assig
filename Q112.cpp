#include <iostream>
#include <cstring>
using namespace std;

struct Contact {
    int contactId;
    char name[50];
    char phone[15];
    char email[50];
};

int main() {
    int choice;
    Contact contacts[100];
    int contactCount = 0;
    
    cout << "=== Contact Management System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Contact" << endl;
        cout << "2. View All Contacts" << endl;
        cout << "3. Search Contact" << endl;
        cout << "4. Delete Contact" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter contact ID: ";
                cin >> contacts[contactCount].contactId;
                cout << "Enter name: ";
                cin.ignore();
                cin.getline(contacts[contactCount].name, 50);
                cout << "Enter phone: ";
                cin.getline(contacts[contactCount].phone, 15);
                cout << "Enter email: ";
                cin.getline(contacts[contactCount].email, 50);
                contactCount++;
                cout << "Contact added!" << endl;
                break;
            }
            case 2: {
                cout << "\n=== Contacts ===" << endl;
                for (int i = 0; i < contactCount; i++) {
                    cout << "ID: " << contacts[i].contactId << ", Name: " << contacts[i].name << ", Phone: " << contacts[i].phone << ", Email: " << contacts[i].email << endl;
                }
                break;
            }
            case 3: {
                char searchName[50];
                cout << "Enter name to search: ";
                cin.ignore();
                cin.getline(searchName, 50);
                for (int i = 0; i < contactCount; i++) {
                    if (strcmp(contacts[i].name, searchName) == 0) {
                        cout << "Found - ID: " << contacts[i].contactId << ", Phone: " << contacts[i].phone << ", Email: " << contacts[i].email << endl;
                    }
                }
                break;
            }
            case 4: {
                int id;
                cout << "Enter contact ID to delete: ";
                cin >> id;
                for (int i = 0; i < contactCount; i++) {
                    if (contacts[i].contactId == id) {
                        for (int j = i; j < contactCount - 1; j++) {
                            contacts[j] = contacts[j + 1];
                        }
                        contactCount--;
                        cout << "Contact deleted!" << endl;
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
