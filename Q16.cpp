#include <iostream>
using namespace std;

int main() {
    int start, end;
    cout << "Enter the range (start and end): ";
    cin >> start >> end;
    
    cout << "Armstrong numbers between " << start << " and " << end << ":" << endl;
    
    for (int n = start; n <= end; n++) {
        int sum = 0, temp = n;
        int digits = 0;
        
        while (temp > 0) {
            digits++;
            temp /= 10;
        }
        
        temp = n;
        while (temp > 0) {
            int digit = temp % 10;
            int power = 1;
            for (int i = 0; i < digits; i++) {
                power *= digit;
            }
            sum += power;
            temp /= 10;
        }
        
        if (n == sum) {
            cout << n << " ";
        }
    }
    cout << endl;
    
    return 0;
}
