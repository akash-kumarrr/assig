#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter the elements (must be sorted):" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int search;
    cout << "Enter element to search: ";
    cin >> search;
    
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == search) {
            cout << "Element found at index " << mid << endl;
            return 0;
        } else if (arr[mid] < search) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    cout << "Element not found." << endl;
    
    return 0;
}
