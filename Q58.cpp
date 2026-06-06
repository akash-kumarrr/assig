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
    
    cout << "Enter number of positions to rotate left: ";
    cin >> d;
    
    int temp[d];
    for (int i = 0; i < d; i++) {
        temp[i] = arr[i];
    }
    
    for (int i = 0; i < n - d; i++) {
        arr[i] = arr[i + d];
    }
    
    for (int i = 0; i < d; i++) {
        arr[n - d + i] = temp[i];
    }
    
    cout << "Array after left rotation:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}
