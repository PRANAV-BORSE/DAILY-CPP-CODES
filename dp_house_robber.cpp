#include <iostream>
#include <vector>
#include <algorithm> // std::max
using namespace std;

// Computes the maximum sum achievable by picking non-adjacent elements
// (classic House Robber DP transition: dp[i] = max(dp[i-1], dp[i-2] + nums[i])).
long long maxNonAdjacentSum(const vector<int>& nums) {
    long long prev2 = 0; // Best sum up to i - 2
    long long prev1 = 0; // Best sum up to i - 1

    for (int val : nums) {
        long long take = prev2 + static_cast<long long>(val);
        long long skip = prev1;
        long long curr = max(skip, take);

        prev2 = prev1;
        prev1 = curr;
    }

    return prev1;
}

int main() {
    int n;

    cout << "Enter number of houses: ";
    cin >> n;

    if (n <= 0) {
        cout << "Maximum sum: 0" << endl;
        return 0;
    }

    vector<int> values(n);
    cout << "Enter " << n << " integer values: ";
    for (int i = 0; i < n; i++) {
        cin >> values[i];
    }

    cout << "Maximum non-adjacent sum: " << maxNonAdjacentSum(values) << endl;

    return 0;
}