#include <iostream>
#include <cstring>
using namespace std;

struct Student {
    int rollNo;
    char name[50];
    int marks[5];
    float gpa;
};

int main() {
    int n, choice;
    Student students[100];
    
    cout << "=== Student Record System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Student" << endl;
        cout << "2. View All Students" << endl;
        cout << "3. Calculate GPA" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter number of students: ";
                cin >> n;
                for (int i = 0; i < n; i++) {
                    cout << "Enter roll number: ";
                    cin >> students[i].rollNo;
                    cout << "Enter name: ";
                    cin.ignore();
                    cin.getline(students[i].name, 50);
                    cout << "Enter marks for 5 subjects:" << endl;
                    for (int j = 0; j < 5; j++) {
                        cout << "Subject " << j + 1 << ": ";
                        cin >> students[i].marks[j];
                    }
                }
                break;
            }
            case 2: {
                cout << "\n=== Student Records ===" << endl;
                for (int i = 0; i < n; i++) {
                    cout << "Roll No: " << students[i].rollNo << ", Name: " << students[i].name << ", GPA: " << students[i].gpa << endl;
                }
                break;
            }
            case 3: {
                for (int i = 0; i < n; i++) {
                    int total = 0;
                    for (int j = 0; j < 5; j++) {
                        total += students[i].marks[j];
                    }
                    students[i].gpa = total / 5.0;
                }
                cout << "GPA calculated!" << endl;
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
