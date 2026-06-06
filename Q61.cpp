#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter the elements (1 to n):" << endl;
    for (int i = 0; i < n - 1; i++) {
        cin >> arr[i];
    }
    
    int sum = 0;
    for (int i = 0; i < n - 1; i++) {
        sum += arr[i];
    }
    
    int expectedSum = (n * (n + 1)) / 2;
    int missing = expectedSum - sum;
    
    cout << "Missing number: " << missing << endl;
    
    return 0;
}
