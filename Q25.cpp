#include <iostream>
using namespace std;

int recursiveFactorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * recursiveFactorial(n - 1);
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    
    cout << "Factorial of " << n << " is: " << recursiveFactorial(n) << endl;
    
    return 0;
}
