#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    
    cout << "Character triangle:" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            cout << (char)('A' + j);
        }
        cout << endl;
    }
    
    return 0;
}
