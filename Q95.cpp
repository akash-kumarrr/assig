#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char sentence[500];
    cout << "Enter a sentence: ";
    cin.getline(sentence, 500);
    
    char longestWord[100] = "";
    char currentWord[100] = "";
    int currentLength = 0;
    
    for (int i = 0; sentence[i] != '\0'; i++) {
        if (sentence[i] != ' ') {
            currentWord[currentLength++] = sentence[i];
        } else {
            currentWord[currentLength] = '\0';
            if (currentLength > strlen(longestWord)) {
                strcpy(longestWord, currentWord);
            }
            currentLength = 0;
        }
    }
    currentWord[currentLength] = '\0';
    if (currentLength > strlen(longestWord)) {
        strcpy(longestWord, currentWord);
    }
    
    cout << "Longest word: " << longestWord << endl;
    
    return 0;
}
