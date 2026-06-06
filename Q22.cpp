#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char binary[100];
    cout << "Enter a binary number: ";
    cin >> binary;
    
    int decimal = 0;
    int power = 1;
    
    for (int i = strlen(binary) - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += power;
        }
        power *= 2;
    }
    
    cout << "Decimal representation: " << decimal << endl;
    
    return 0;
}
