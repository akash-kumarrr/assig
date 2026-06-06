#include <iostream>
using namespace std;

int main() {
    int n, choice, index;
    int arr[100];
    
    cout << "=== Menu-Driven Array Operations ===" << endl;
    
    cout << "Enter size of array: ";
    cin >> n;
    
    cout << "Enter array elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    while (true) {
        cout << "\n1. Display Array" << endl;
        cout << "2. Search Element" << endl;
        cout << "3. Sort Array" << endl;
        cout << "4. Find Maximum" << endl;
        cout << "5. Find Minimum" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Array: ";
                for (int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
                }
                cout << endl;
                break;
            case 2: {
                int search;
                cout << "Enter element to search: ";
                cin >> search;
                for (int i = 0; i < n; i++) {
                    if (arr[i] == search) {
                        cout << "Found at index " << i << endl;
                        break;
                    }
                }
                break;
            }
            case 3: {
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                cout << "Array sorted!" << endl;
                break;
            }
            case 4: {
                int max = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] > max) max = arr[i];
                }
                cout << "Maximum: " << max << endl;
                break;
            }
            case 5: {
                int min = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] < min) min = arr[i];
                }
                cout << "Minimum: " << min << endl;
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
