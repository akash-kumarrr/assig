#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    
    cout << "String after removing duplicate characters: ";
    bool printed[256] = {false};
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (!printed[(int)str[i]]) {
            cout << str[i];
            printed[(int)str[i]] = true;
        }
    }
    cout << endl;
    
    return 0;
}
