#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    
    cout << "Repeated character pattern:" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            cout << (char)('A' + i - 1);
        }
        cout << endl;
    }
    
    return 0;
}
