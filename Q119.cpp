#include <iostream>
#include <cstring>
using namespace std;

struct Employee {
    int empId;
    char name[50];
    float salary;
};

int main() {
    int n, choice;
    Employee employees[100];
    
    cout << "=== Mini Employee Management System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Employee" << endl;
        cout << "2. View All Employees" << endl;
        cout << "3. Update Salary" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter number of employees: ";
                cin >> n;
                for (int i = 0; i < n; i++) {
                    cout << "Enter employee ID: ";
                    cin >> employees[i].empId;
                    cout << "Enter name: ";
                    cin.ignore();
                    cin.getline(employees[i].name, 50);
                    cout << "Enter salary: ";
                    cin >> employees[i].salary;
                }
                break;
            }
            case 2: {
                cout << "\n=== Employee Records ===" << endl;
                for (int i = 0; i < n; i++) {
                    cout << "ID: " << employees[i].empId << ", Name: " << employees[i].name << ", Salary: " << employees[i].salary << endl;
                }
                break;
            }
            case 3: {
                int id;
                cout << "Enter employee ID: ";
                cin >> id;
                cout << "Enter new salary: ";
                float newSalary;
                cin >> newSalary;
                for (int i = 0; i < n; i++) {
                    if (employees[i].empId == id) {
                        employees[i].salary = newSalary;
                        cout << "Salary updated!" << endl;
                        break;
                    }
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
