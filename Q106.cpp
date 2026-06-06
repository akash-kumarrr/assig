#include <iostream>
#include <cstring>
using namespace std;

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    int n, choice;
    Employee employees[100];
    
    cout << "=== Employee Management System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Employee" << endl;
        cout << "2. View All Employees" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter number of employees to add: ";
                cin >> n;
                for (int i = 0; i < n; i++) {
                    cout << "Enter ID: ";
                    cin >> employees[i].id;
                    cout << "Enter name: ";
                    cin.ignore();
                    cin.getline(employees[i].name, 50);
                    cout << "Enter salary: ";
                    cin >> employees[i].salary;
                }
                cout << "Employees added successfully!" << endl;
                break;
            }
            case 2: {
                cout << "\n=== Employee Records ===" << endl;
                for (int i = 0; i < n; i++) {
                    cout << "ID: " << employees[i].id << ", Name: " << employees[i].name << ", Salary: " << employees[i].salary << endl;
                }
                break;
            }
            case 3:
                cout << "Exit!" << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
    
    return 0;
}
