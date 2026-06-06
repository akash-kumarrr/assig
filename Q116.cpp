#include <iostream>
#include <cstring>
using namespace std;

struct Product {
    int productId;
    char name[50];
    int quantity;
    float price;
};

int main() {
    int choice;
    Product inventory[100];
    int productCount = 0;
    
    cout << "=== Inventory Management System ===" << endl;
    
    while (true) {
        cout << "\n1. Add Product" << endl;
        cout << "2. View Inventory" << endl;
        cout << "3. Update Stock" << endl;
        cout << "4. Calculate Total Value" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1: {
                cout << "Enter product ID: ";
                cin >> inventory[productCount].productId;
                cout << "Enter name: ";
                cin.ignore();
                cin.getline(inventory[productCount].name, 50);
                cout << "Enter quantity: ";
                cin >> inventory[productCount].quantity;
                cout << "Enter price: ";
                cin >> inventory[productCount].price;
                productCount++;
                cout << "Product added!" << endl;
                break;
            }
            case 2: {
                cout << "\n=== Inventory ===" << endl;
                for (int i = 0; i < productCount; i++) {
                    cout << "ID: " << inventory[i].productId << ", Name: " << inventory[i].name << ", Quantity: " << inventory[i].quantity << ", Price: " << inventory[i].price << endl;
                }
                break;
            }
            case 3: {
                int id;
                cout << "Enter product ID: ";
                cin >> id;
                cout << "Enter new quantity: ";
                int newQty;
                cin >> newQty;
                for (int i = 0; i < productCount; i++) {
                    if (inventory[i].productId == id) {
                        inventory[i].quantity = newQty;
                        cout << "Stock updated!" << endl;
                        break;
                    }
                }
                break;
            }
            case 4: {
                float totalValue = 0;
                for (int i = 0; i < productCount; i++) {
                    totalValue += (inventory[i].quantity * inventory[i].price);
                }
                cout << "Total inventory value: " << totalValue << endl;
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
