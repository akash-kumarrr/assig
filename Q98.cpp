#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[100], str2[100];
    cout << "Enter first string: ";
    cin.getline(str1, 100);
    cout << "Enter second string: ";
    cin.getline(str2, 100);
    
    cout << "Common characters: ";
    bool printed[256] = {false};
    
    for (int i = 0; str1[i] != '\0'; i++) {
        bool found = false;
        for (int j = 0; str2[j] != '\0'; j++) {
            if (str1[i] == str2[j]) {
                found = true;
                break;
            }
        }
        if (found && !printed[(int)str1[i]]) {
            cout << str1[i] << " ";
            printed[(int)str1[i]] = true;
        }
    }
    cout << endl;
    
    return 0;
}
