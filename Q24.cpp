#include <iostream>
using namespace std;

int main() {
    int x, n;
    cout << "Enter x and n: ";
    cin >> x >> n;
    
    int result = 1;
    for (int i = 0; i < n; i++) {
        result *= x;
    }
    
    cout << x << "^" << n << " = " << result << endl;
    
    return 0;
}
