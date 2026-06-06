#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of names: ";
    cin >> n;
    cin.ignore();
    
    char names[n][100];
    for (int i = 0; i < n; i++) {
        cout << "Enter name " << i + 1 << ": ";
        cin.getline(names[i], 100);
    }
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                char temp[100];
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }
    
    cout << "Names sorted alphabetically:" << endl;
    for (int i = 0; i < n; i++) {
        cout << names[i] << endl;
    }
    
    return 0;
}
