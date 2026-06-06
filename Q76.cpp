#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of square matrix: ";
    cin >> n;
    
    int matrix[n][n];
    cout << "Enter elements of matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    
    int diagonalSum = 0;
    for (int i = 0; i < n; i++) {
        diagonalSum += matrix[i][i];
        if (i != n - 1 - i) {
            diagonalSum += matrix[i][n - 1 - i];
        }
    }
    
    cout << "Diagonal sum: " << diagonalSum << endl;
    
    return 0;
}
