#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter the elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int search;
    cout << "Enter element to find frequency: ";
    cin >> search;
    
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == search) {
            count++;
        }
    }
    
    cout << "Frequency of " << search << " is: " << count << endl;
    
    return 0;
}
