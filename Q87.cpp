#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    
    cout << "Character frequency:" << endl;
    bool printed[256] = {false};
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (!printed[(int)str[i]] && str[i] != ' ') {
            int count = 0;
            for (int j = 0; str[j] != '\0'; j++) {
                if (str[i] == str[j]) {
                    count++;
                }
            }
            cout << str[i] << ": " << count << endl;
            printed[(int)str[i]] = true;
        }
    }
    
    return 0;
}
