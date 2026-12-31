#include <iostream>
#include <vector>
#include <algorithm> // std::min
using namespace std;

// Computes the minimum number of coins (unlimited supply per denomination)
// needed to sum to 'amount'. Returns -1 if the amount cannot be formed.
int minCoins(int amount, const vector<int>& coins) {
    if (amount == 0) {
        return 0;
    }

    const int INF = amount + 1; // Larger than any valid coin count
    vector<int> dp(amount + 1, INF);
    dp[0] = 0;

    for (int coin : coins) {
        if (coin <= 0) {
            continue;
        }
        // Forward loop allows reusing the same coin denomination multiple times
        for (int s = coin; s <= amount; s++) {
            if (dp[s - coin] != INF) {
                dp[s] = min(dp[s], dp[s - coin] + 1);
            }
        }
    }

    return (dp[amount] == INF) ? -1 : dp[amount];
}

int main() {
    int n, amount;

    cout << "Enter number of coin denominations: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of denominations." << endl;
        return 1;
    }

    vector<int> coins(n);
    cout << "Enter " << n << " positive coin values: ";
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    cout << "Enter target amount: ";
    cin >> amount;

    if (amount < 0) {
        cout << "Target amount cannot be negative." << endl;
        return 1;
    }

    int ans = minCoins(amount, coins);
    if (ans == -1) {
        cout << "Cannot form amount " << amount << " with the given coins." << endl;
    } else {
        cout << "Minimum coins needed for " << amount << ": " << ans << endl;
    }

    return 0;
}