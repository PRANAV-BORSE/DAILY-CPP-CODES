#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // std::min
using namespace std;

// Computes the minimum number of single-character insertions, deletions,
// and substitutions required to convert 'a' into 'b'.
int minEditDistance(const string& a, const string& b) {
    int m = static_cast<int>(a.size());
    int n = static_cast<int>(b.size());

    // dp[i][j] = edit distance between a[0..i-1] and b[0..j-1]
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    for (int i = 0; i <= m; i++) {
        dp[i][0] = i; // Delete all i characters from a
    }
    for (int j = 0; j <= n; j++) {
        dp[0][j] = j; // Insert all j characters to match b
    }

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (a[i - 1] == b[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                int insertCost = dp[i][j - 1];
                int deleteCost = dp[i - 1][j];
                int replaceCost = dp[i - 1][j - 1];
                dp[i][j] = 1 + min({insertCost, deleteCost, replaceCost});
            }
        }
    }

    return dp[m][n];
}

int main() {
    string first, second;

    cout << "Enter source string: ";
    getline(cin, first);

    cout << "Enter target string: ";
    getline(cin, second);

    cout << "Minimum edit distance: " << minEditDistance(first, second) << endl;

    return 0;
}