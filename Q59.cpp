#include <iostream>
using namespace std;

int main() {
    int n, d;
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter the elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "Enter number of positions to rotate right: ";
    cin >> d;
    
    int temp[d];
    for (int i = 0; i < d; i++) {
        temp[i] = arr[n - d + i];
    }
    
    for (int i = n - 1; i >= d; i--) {
        arr[i] = arr[i - d];
    }
    
    for (int i = 0; i < d; i++) {
        arr[i] = temp[i];
    }
    
    cout << "Array after right rotation:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}
