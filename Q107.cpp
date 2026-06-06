#include <iostream>
#include <cstring>
using namespace std;

struct Employee {
    int id;
    char name[50];
    float salary;
    float bonus;
    float totalSalary;
};

int main() {
    int n, choice;
    Employee employees[100];
    
    cout << "=== Salary Management System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Employee" << endl;
        cout << "2. Calculate Salary" << endl;
        cout << "3. View All Employees" << endl;
        cout << "4. Exit" << endl;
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
                    cout << "Enter bonus: ";
                    cin >> employees[i].bonus;
                }
                cout << "Employees added successfully!" << endl;
                break;
            }
            case 2: {
                for (int i = 0; i < n; i++) {
                    employees[i].totalSalary = employees[i].salary + employees[i].bonus;
                }
                cout << "Salary calculated!" << endl;
                break;
            }
            case 3: {
                cout << "\n=== Employee Salary Records ===" << endl;
                for (int i = 0; i < n; i++) {
                    cout << "ID: " << employees[i].id << ", Name: " << employees[i].name << ", Total Salary: " << employees[i].totalSalary << endl;
                }
                break;
            }
            case 4:
                cout << "Exit!" << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
    
    return 0;
}
