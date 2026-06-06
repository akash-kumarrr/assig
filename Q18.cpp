#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    
    int sum = 0, temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        int factorial = 1;
        for (int i = 1; i <= digit; i++) {
            factorial *= i;
        }
        sum += factorial;
        temp /= 10;
    }
    
    if (sum == n) {
        cout << n << " is a strong number." << endl;
    } else {
        cout << n << " is not a strong number." << endl;
    }
    
    return 0;
}
