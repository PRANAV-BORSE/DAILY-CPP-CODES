#include <iostream>
#include <vector>
using namespace std;

// Returns true if 'nums' can be partitioned into two subsets with equal sum.
bool canPartitionEqualSubset(const vector<int>& nums) {
    long long totalSum = 0;
    for (int x : nums) {
        if (x < 0) {
            return false; // Standard subset-sum partition assumes non-negative values
        }
        totalSum += x;
    }

    // Odd total sum cannot be split into two equal integer sums
    if (totalSum % 2 != 0) {
        return false;
    }

    int target = static_cast<int>(totalSum / 2);
    vector<bool> reachable(target + 1, false);
    reachable[0] = true;

    for (int num : nums) {
        if (num > target) {
            continue;
        }
        // Backward scan so each element is used at most once
        for (int s = target; s >= num; s--) {
            if (reachable[s - num]) {
                reachable[s] = true;
            }
        }
    }

    return reachable[target];
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Empty array cannot be partitioned." << endl;
        return 1;
    }

    vector<int> nums(n);
    cout << "Enter " << n << " non-negative integers: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    if (canPartitionEqualSubset(nums)) {
        cout << "Result: Can be partitioned into two equal-sum subsets." << endl;
    } else {
        cout << "Result: Cannot be partitioned into two equal-sum subsets." << endl;
    }

    return 0;
}