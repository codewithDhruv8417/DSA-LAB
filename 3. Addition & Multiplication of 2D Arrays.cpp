#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "1. Matrix Addition\n";
    cout << "2. Matrix Multiplication\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        // ===== Matrix Addition =====
        int r, c;
        cout << "Enter number of rows and columns: ";
        cin >> r >> c;

        int A[r][c], B[r][c], C[r][c];

        cout << "Enter elements of Matrix A:\n";
        for(int i = 0; i < r; i++)
            for(int j = 0; j < c; j++)
                cin >> A[i][j];

        cout << "Enter elements of Matrix B:\n";
        for(int i = 0; i < r; i++)
            for(int j = 0; j < c; j++)
                cin >> B[i][j];

        // Addition logic
        for(int i = 0; i < r; i++)
            for(int j = 0; j < c; j++)
                C[i][j] = A[i][j] + B[i][j];

        cout << "Resultant Matrix (Addition):\n";
        for(int i = 0; i < r; i++) {
            for(int j = 0; j < c; j++)
                cout << C[i][j] << " ";
            cout << endl;
        }
    }
    else if (choice == 2) {
        // ===== Matrix Multiplication =====
        int r1, c1, r2, c2;
        cout << "Enter rows and columns of Matrix A: ";
        cin >> r1 >> c1;

        cout << "Enter rows and columns of Matrix B: ";
        cin >> r2 >> c2;

        if (c1 != r2) {
            cout << "Matrix multiplication not possible!";
            return 0;
        }

        int A[r1][c1], B[r2][c2], C[r1][c2];

        cout << "Enter elements of Matrix A:\n";
        for(int i = 0; i < r1; i++)
            for(int j = 0; j < c1; j++)
                cin >> A[i][j];

        cout << "Enter elements of Matrix B:\n";
        for(int i = 0; i < r2; i++)
            for(int j = 0; j < c2; j++)
                cin >> B[i][j];

        // Initialize result matrix
        for(int i = 0; i < r1; i++)
            for(int j = 0; j < c2; j++)
                C[i][j] = 0;

        // Multiplication logic
        for(int i = 0; i < r1; i++) {
            for(int j = 0; j < c2; j++) {
                for(int k = 0; k < c1; k++) {
                    C[i][j] += A[i][k] * B[k][j];
                }
            }
        }

        cout << "Resultant Matrix (Multiplication):\n";
        for(int i = 0; i < r1; i++) {
            for(int j = 0; j < c2; j++)
                cout << C[i][j] << " ";
            cout << endl;
        }
    }
    else {
        cout << "Invalid choice!";
    }

    return 0;
}
