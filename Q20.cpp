#include <iostream>
using namespace std;

int main() {
    int n, largestPrimeFactor = -1;
    cout << "Enter a number: ";
    cin >> n;
    
    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            largestPrimeFactor = i;
            n /= i;
        }
    }
    
    if (n > 1) {
        largestPrimeFactor = n;
    }
    
    cout << "Largest prime factor: " << largestPrimeFactor << endl;
    
    return 0;
}
