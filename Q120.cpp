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
    
    cout << "=== Complete Mini Project ===" << endl;
    cout << "Student Record and Grade Management System" << endl;
    
    while (true) {
        cout << "\n1. Add Students" << endl;
        cout << "2. View Student Records" << endl;
        cout << "3. Calculate GPA" << endl;
        cout << "4. Search Student" << endl;
        cout << "5. Display Top Performer" << endl;
        cout << "6. Exit" << endl;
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
            case 4: {
                int rollNo;
                cout << "Enter roll number to search: ";
                cin >> rollNo;
                for (int i = 0; i < n; i++) {
                    if (students[i].rollNo == rollNo) {
                        cout << "Found - Name: " << students[i].name << ", GPA: " << students[i].gpa << endl;
                        break;
                    }
                }
                break;
            }
            case 5: {
                float maxGPA = 0;
                int topIndex = 0;
                for (int i = 0; i < n; i++) {
                    if (students[i].gpa > maxGPA) {
                        maxGPA = students[i].gpa;
                        topIndex = i;
                    }
                }
                cout << "Top Performer: " << students[topIndex].name << " with GPA " << students[topIndex].gpa << endl;
                break;
            }
            case 6:
                cout << "Exit!" << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
    
    return 0;
}
