#include <iostream>
using namespace std;

int main() {
    int choice;
    double num1, num2, result;
    
    cout << "=== Menu-Driven Calculator ===" << endl;
    
    while (true) {
        cout << "\n1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        if (choice == 5) {
            cout << "Exit!" << endl;
            break;
        }
        
        if (choice < 1 || choice > 5) {
            cout << "Invalid choice!" << endl;
            continue;
        }
        
        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter second number: ";
        cin >> num2;
        
        switch (choice) {
            case 1:
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;
            case 2:
                result = num1 - num2;
                cout << "Result: " << result << endl;
                break;
            case 3:
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;
            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    cout << "Result: " << result << endl;
                } else {
                    cout << "Division by zero!" << endl;
                }
                break;
        }
    }
    
    return 0;
}
