#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

int main() {
    char str1[100], str2[100];
    cout << "Enter first string: ";
    cin.getline(str1, 100);
    cout << "Enter second string: ";
    cin.getline(str2, 100);
    
    char sorted1[100], sorted2[100];
    strcpy(sorted1, str1);
    strcpy(sorted2, str2);
    
    sort(sorted1, sorted1 + strlen(sorted1));
    sort(sorted2, sorted2 + strlen(sorted2));
    
    if (strcmp(sorted1, sorted2) == 0) {
        cout << "Strings are anagrams." << endl;
    } else {
        cout << "Strings are not anagrams." << endl;
    }
    
    return 0;
}
