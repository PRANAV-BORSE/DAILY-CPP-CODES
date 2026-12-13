#include <iostream>
#include <vector>
using namespace std;

// Multiplies matrix A (r1 x c1) and matrix B (c1 x c2) into result C (r1 x c2).
// Each entry C[i][j] is the dot product of row i of A and column j of B.
vector<vector<long long>> multiplyMatrices(
    const vector<vector<int>>& A,
    const vector<vector<int>>& B
) {
    int r1 = static_cast<int>(A.size());
    int c1 = static_cast<int>(A[0].size());
    int c2 = static_cast<int>(B[0].size());

    vector<vector<long long>> C(r1, vector<long long>(c2, 0));

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            long long sum = 0;
            for (int k = 0; k < c1; k++) {
                sum += static_cast<long long>(A[i][k]) * B[k][j];
            }
            C[i][j] = sum;
        }
    }

    return C;
}

int main() {
    int r1, c1, r2, c2;

    cout << "Enter rows and columns of Matrix A: ";
    cin >> r1 >> c1;

    cout << "Enter rows and columns of Matrix B: ";
    cin >> r2 >> c2;

    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0) {
        cout << "Matrix dimensions must be positive." << endl;
        return 1;
    }

    // Multiplication requires columns of A to equal rows of B
    if (c1 != r2) {
        cout << "Cannot multiply: columns of A (" << c1
             << ") must equal rows of B (" << r2 << ")." << endl;
        return 1;
    }

    vector<vector<int>> A(r1, vector<int>(c1));
    vector<vector<int>> B(r2, vector<int>(c2));

    cout << "Enter elements of Matrix A (" << r1 << "x" << c1 << "):" << endl;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter elements of Matrix B (" << r2 << "x" << c2 << "):" << endl;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> B[i][j];
        }
    }

    vector<vector<long long>> C = multiplyMatrices(A, B);

    cout << "\nResultant Matrix C (" << r1 << "x" << c2 << "):" << endl;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}