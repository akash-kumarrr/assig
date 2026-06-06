#include <iostream>
using namespace std;

int main() {
    int balance = 1000, choice;
    double amount;
    
    while (true) {
        cout << "\n=== ATM Simulation ===" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Current balance: " << balance << endl;
                break;
            case 2:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                balance += amount;
                cout << "Deposit successful! New balance: " << balance << endl;
                break;
            case 3:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                if (amount <= balance) {
                    balance -= amount;
                    cout << "Withdrawal successful! New balance: " << balance << endl;
                } else {
                    cout << "Insufficient balance!" << endl;
                }
                break;
            case 4:
                cout << "Thank you for using ATM!" << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
    
    return 0;
}
