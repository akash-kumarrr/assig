#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    
    cout << "Uppercase string: ";
    for (int i = 0; str[i] != '\0'; i++) {
        cout << (char)toupper(str[i]);
    }
    cout << endl;
    
    return 0;
}
