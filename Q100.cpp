#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

struct Word {
    char str[100];
};

int main() {
    int n;
    cout << "Enter number of words: ";
    cin >> n;
    cin.ignore();
    
    Word words[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter word " << i + 1 << ": ";
        cin.getline(words[i].str, 100);
    }
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strlen(words[j].str) > strlen(words[j + 1].str)) {
                Word temp = words[j];
                words[j] = words[j + 1];
                words[j + 1] = temp;
            }
        }
    }
    
    cout << "Words sorted by length:" << endl;
    for (int i = 0; i < n; i++) {
        cout << words[i].str << endl;
    }
    
    return 0;
}
