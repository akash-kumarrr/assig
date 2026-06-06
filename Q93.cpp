#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[100], str2[100];
    cout << "Enter first string: ";
    cin.getline(str1, 100);
    cout << "Enter second string: ";
    cin.getline(str2, 100);
    
    bool isRotation = false;
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    
    if (len1 == len2) {
        for (int i = 0; i < len1; i++) {
            bool match = true;
            for (int j = 0; j < len1; j++) {
                if (str1[(i + j) % len1] != str2[j]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                isRotation = true;
                break;
            }
        }
    }
    
    if (isRotation) {
        cout << "String is a rotation." << endl;
    } else {
        cout << "String is not a rotation." << endl;
    }
    
    return 0;
}
