#include <iostream>
#include <cstring>
using namespace std;

struct Account {
    int accountNo;
    char name[50];
    float balance;
};

int main() {
    int choice;
    Account accounts[100];
    int accountCount = 0;
    
    cout << "=== Bank Account System ===" << endl;
    
    while (true) {
        cout << "\n1. Create Account" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Check Balance" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter account number: ";
                cin >> accounts[accountCount].accountNo;
                cout << "Enter name: ";
                cin.ignore();
                cin.getline(accounts[accountCount].name, 50);
                cout << "Enter initial balance: ";
                cin >> accounts[accountCount].balance;
                accountCount++;
                cout << "Account created!" << endl;
                break;
            }
            case 2: {
                int accountNo;
                float amount;
                cout << "Enter account number: ";
                cin >> accountNo;
                cout << "Enter amount to deposit: ";
                cin >> amount;
                for (int i = 0; i < accountCount; i++) {
                    if (accounts[i].accountNo == accountNo) {
                        accounts[i].balance += amount;
                        cout << "Deposit successful! New balance: " << accounts[i].balance << endl;
                        break;
                    }
                }
                break;
            }
            case 3: {
                int accountNo;
                float amount;
                cout << "Enter account number: ";
                cin >> accountNo;
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                for (int i = 0; i < accountCount; i++) {
                    if (accounts[i].accountNo == accountNo) {
                        if (amount <= accounts[i].balance) {
                            accounts[i].balance -= amount;
                            cout << "Withdrawal successful! New balance: " << accounts[i].balance << endl;
                        } else {
                            cout << "Insufficient balance!" << endl;
                        }
                        break;
                    }
                }
                break;
            }
            case 4: {
                int accountNo;
                cout << "Enter account number: ";
                cin >> accountNo;
                for (int i = 0; i < accountCount; i++) {
                    if (accounts[i].accountNo == accountNo) {
                        cout << "Balance: " << accounts[i].balance << endl;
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
