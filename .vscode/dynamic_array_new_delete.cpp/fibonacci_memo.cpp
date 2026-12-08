#include <iostream>
#include <vector>
using namespace std;

// Computes the n-th Fibonacci number (0-indexed: F(0)=0, F(1)=1, F(2)=1, ...)
// Uses 'memo' to cache already computed values so each state is solved once.
long long fibMemo(int n, vector<long long>& memo) {
    if (n <= 1) {
        return n; // Base cases: F(0) = 0, F(1) = 1
    }

    // Return cached result if already computed
    if (memo[n] != -1) {
        return memo[n];
    }

    // Store and return the result
    memo[n] = fibMemo(n - 1, memo) + fibMemo(n - 2, memo);
    return memo[n];
}

int main() {
    int n;

    cout << "Enter n (0 to 70) to find nth Fibonacci number: ";
    cin >> n;

    // 70th Fibonacci fits comfortably within signed 64-bit integer (long long)
    if (n < 0 || n > 70) {
        cout << "Please enter a number between 0 and 70." << endl;
        return 1;
    }

    vector<long long> memo(n + 1, -1); // Initialize cache with -1 (uncomputed)
    cout << "Fibonacci(" << n << ") = " << fibMemo(n, memo) << endl;

    return 0;
}