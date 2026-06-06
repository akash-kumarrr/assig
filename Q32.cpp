#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    
    cout << "Repeated number pattern:" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            cout << i;
        }
        cout << endl;
    }
    
    return 0;
}
