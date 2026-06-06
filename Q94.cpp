#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    
    cout << "Compressed string: ";
    int count = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        cout << str[i];
        if (str[i + 1] == str[i]) {
            count++;
        } else {
            if (count > 1) {
                cout << count;
            }
            count = 1;
        }
    }
    cout << endl;
    
    return 0;
}
