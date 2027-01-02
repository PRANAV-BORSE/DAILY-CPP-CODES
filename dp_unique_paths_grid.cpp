#include <iostream>
#include <vector>
using namespace std;

// Computes the number of unique paths from (0, 0) to (rows - 1, cols - 1)
// in a grid where each step can move only right or down.
unsigned long long uniquePaths(int rows, int cols) {
    if (rows <= 0 || cols <= 0) {
        return 0;
    }

    // dp[c] stores the number of ways to reach the current row at column c
    vector<unsigned long long> dp(cols, 1);

    for (int r = 1; r < rows; r++) {
        for (int c = 1; c < cols; c++) {
            // Ways from above (current dp[c]) + ways from left (dp[c - 1])
            dp[c] += dp[c - 1];
        }
    }

    return dp[cols - 1];
}

int main() {
    int rows, cols;

    cout << "Enter grid dimensions (rows cols): ";
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << "Rows and columns must be positive integers." << endl;
        return 1;
    }

    cout << "Unique paths from (0,0) to (" << (rows - 1) << "," << (cols - 1)
         << "): " << uniquePaths(rows, cols) << endl;

    return 0;
}