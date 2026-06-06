#include <iostream>
using namespace std;

int main() {
    int m1, n1, m2, n2;
    cout << "Enter rows and columns of first matrix: ";
    cin >> m1 >> n1;
    cout << "Enter rows and columns of second matrix: ";
    cin >> m2 >> n2;
    
    if (n1 != m2) {
        cout << "Matrix multiplication not possible!" << endl;
        return 0;
    }
    
    int matrix1[m1][n1], matrix2[m2][n2], result[m1][n2];
    
    cout << "Enter elements of first matrix:" << endl;
    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n1; j++) {
            cin >> matrix1[i][j];
        }
    }
    
    cout << "Enter elements of second matrix:" << endl;
    for (int i = 0; i < m2; i++) {
        for (int j = 0; j < n2; j++) {
            cin >> matrix2[i][j];
        }
    }
    
    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < n1; k++) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
    
    cout << "Product of matrices:" << endl;
    for (int i = 0; i < m1; i++) {
        for (int j = 0; j < n2; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}
