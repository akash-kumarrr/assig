#include <iostream>
#include <cstring>
using namespace std;

struct Student {
    int id;
    char name[50];
    float gpa;
};

int main() {
    int n, choice;
    Student students[100];
    
    cout << "=== Student Record Management System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Student" << endl;
        cout << "2. View All Students" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter number of students to add: ";
                cin >> n;
                for (int i = 0; i < n; i++) {
                    cout << "Enter ID: ";
                    cin >> students[i].id;
                    cout << "Enter name: ";
                    cin.ignore();
                    cin.getline(students[i].name, 50);
                    cout << "Enter GPA: ";
                    cin >> students[i].gpa;
                }
                cout << "Students added successfully!" << endl;
                break;
            }
            case 2: {
                cout << "\n=== Student Records ===" << endl;
                for (int i = 0; i < n; i++) {
                    cout << "ID: " << students[i].id << ", Name: " << students[i].name << ", GPA: " << students[i].gpa << endl;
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
