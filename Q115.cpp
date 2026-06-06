#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int choice;
    char str[100];
    
    cout << "=== Menu-Driven String Operations ===" << endl;
    
    while (true) {
        cout << "\n1. Input String" << endl;
        cout << "2. Display String" << endl;
        cout << "3. String Length" << endl;
        cout << "4. Reverse String" << endl;
        cout << "5. Check Palindrome" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter a string: ";
                cin.ignore();
                cin.getline(str, 100);
                break;
            case 2:
                cout << "String: " << str << endl;
                break;
            case 3:
                cout << "Length: " << strlen(str) << endl;
                break;
            case 4: {
                cout << "Reversed: ";
                for (int i = strlen(str) - 1; i >= 0; i--) {
                    cout << str[i];
                }
                cout << endl;
                break;
            }
            case 5: {
                int len = strlen(str);
                bool isPalindrome = true;
                for (int i = 0; i < len / 2; i++) {
                    if (str[i] != str[len - 1 - i]) {
                        isPalindrome = false;
                        break;
                    }
                }
                if (isPalindrome) {
                    cout << "Palindrome!" << endl;
                } else {
                    cout << "Not a palindrome!" << endl;
                }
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
