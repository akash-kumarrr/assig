#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    
    char maxChar = str[0];
    int maxCount = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        int count = 0;
        for (int j = 0; str[j] != '\0'; j++) {
            if (str[i] == str[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            maxChar = str[i];
        }
    }
    
    cout << "Maximum occurring character: " << maxChar << " with count " << maxCount << endl;
    
    return 0;
}
